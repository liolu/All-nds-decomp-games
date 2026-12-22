/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s16 data_020e4a6c;
extern void *data_021c16b4;
extern void *data_021c16b8;

void func_02062634(void *arg0) {
    if (data_021c16b8 == NULL) {
        return;
    }
    M2C_FIELD(data_021c16b8, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(data_021c16b8, s32 *, 4) = 0xFFFF;
    data_021c16b8 += 4;
    M2C_FIELD(data_021c16b4, void **, 0) = arg0;
    M2C_FIELD(data_021c16b4, s32 *, 4)   = 0;
    data_021c16b4 += 4;
    data_020e4a6c += 1;
}
