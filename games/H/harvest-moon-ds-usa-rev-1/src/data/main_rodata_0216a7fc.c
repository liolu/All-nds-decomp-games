/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02200138[];
extern u8 data_02200160[];

const u32 data_0216a7fc[18] = {0x00000338, 0xFFFF0004, 0x00980338, 0xFFFF0004, 0x00980340, 0xFFFF0004,
                               0x01180340, 0xFFFF0004, 0x01180260, 0xFFFF0004, 0x01080260, 0xFFFF0004,
                               0x01080070, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_0216a844[26] = {0x00800280, 0xFFFF0004, 0x00D80280,           0xFFFF0004, 0x00D801A8,           0xFFFF0004,
                               0x00E801A8, 0xFFFF0004, 0x00E80190,           0xFFFF0004, 0x01780190,           0xFFFF0004,
                               0x01780188, 0xFFFF0004, 0x01900188,           0xFFFF0004, 0x02000188,           0xFFFF0004,
                               0x02000160, 0xFFFF0004, (u32) &data_02200160, 0xFFFF0004, (u32) &data_02200138, 0xFFFF0004,
                               0x02900138, 0xFFFF0004};
