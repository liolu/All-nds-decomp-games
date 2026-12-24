/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov076_02223560();
s32 func_ov076_022216b8();
void func_020af480();
void func_020a8364();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov076_02226e70;

void func_ov076_022247f4(s32 arg0) {
    if (func_ov076_022216b8(func_ov076_02223560(arg0 + 0x64C)) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226e70));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x21C) = (s32) (M2C_FIELD(arg0, s32 *, 0x21C) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x21C) == 3) {
        func_020a8364((s32) &data_021ec7a8, 0x4CB, 0, 0xD2, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    }
}
