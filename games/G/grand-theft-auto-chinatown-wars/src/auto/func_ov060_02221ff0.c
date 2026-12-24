/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov060_022226a0();
s32 func_020a74d8();
void func_020af480();
extern M2C_UNK data_ov060_022291c8;
extern M2C_UNK data_ov060_022291d0;
extern M2C_UNK data_ov060_022291d8;

void func_ov060_02221ff0(s32 arg0) {
    if (func_ov060_022226a0(arg0) != 0) {
        if (func_020a74d8(arg0 + 0x38) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x53) != 0) {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov060_022291d8));
                    return;
                }
                func_020af480(arg0, *(PAIR8 *) (&data_ov060_022291d0));
            }
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov060_022291c8));
        }
    }
}
