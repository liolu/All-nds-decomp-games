/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02200138[];
extern u8 data_02200160[];

const u32 data_02166104[16] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01180460, 0xFFFF0004,
                               0x01180388, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01080340, 0xFFFF0004, 0x00C00340, 0xFFFF0004};
const u32 data_02166144[18] = {0x01E801B0,           0xFFFF0004, 0x017801B0,           0xFFFF0004, 0x01780188, 0xFFFF0004,
                               0x01900188,           0xFFFF0004, 0x02000188,           0xFFFF0004, 0x02000160, 0xFFFF0004,
                               (u32) &data_02200160, 0xFFFF0004, (u32) &data_02200138, 0xFFFF0004, 0x02900138, 0xFFFF0004};
