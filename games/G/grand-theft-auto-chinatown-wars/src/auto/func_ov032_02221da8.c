/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov032_02223784;

void func_ov032_02221da8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xB8C) == 0) {
        M2C_FIELD(arg0, u8 *, 0xB8C) = 1U;
        M2C_FIELD(arg0, s32 *, 0x30) = 0x4D5;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov032_02223784));
    }
}
