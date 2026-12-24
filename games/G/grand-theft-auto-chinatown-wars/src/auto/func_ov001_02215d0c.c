/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213b234();
extern u8 data_ov001_0221d968;

void func_ov001_02215d0c(void) {
    if (data_ov001_0221d968 != 0) {
        if ((((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) == 0) && (func_0213b234(1) != 0)) {
            data_ov001_0221d968 = 0;
        }
    } else if ((((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) && (func_0213b234(0) != 0)) {
        data_ov001_0221d968 = 1;
    }
}
