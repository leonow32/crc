#include "_config/_config.h"
#if COMPONENT_CRC
#include "crc.h"
#include "uCosmos/uCosmos.h"
#if CRC_USE_DEMO_COMMANDS

namespace crc {

void crc16_cmd(int argc, char * argv[]) {
	CMD_HELP("data:hexstr");

	uint8_t data[128] = {0};
	size_t length = 0;

	if(parse_hex_string(argv[1], data, sizeof(data), &length)) return;

	ExecutionTimer timer = ExecutionTimer();
	uint16_t value = crc16(data, length);
	timer.end();

	printf("Len: %zu \n", length);
	printf("CRC: %04X \n", value);
	timer.print();
}

}

#endif
#endif
