/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020a6f30();
s32 func_020a77c0();
s32 func_02016cd0();
void func_02016c80();
void func_020af480();
void func_ov013_02221d2c();
void func_ov013_022219f0();
extern M2C_UNK data_ov013_02229358;

void func_ov013_02221cbc(s32 arg0) {
    func_020af454(arg0);
    if (func_020a6f30(arg0 + 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
        if (func_020a77c0(arg0 + 0x1C) == 0xD) {
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) - 1);
            if (func_02016cd0(arg0 + 0x40) != 0) {
                func_02016c80(arg0 + 0x40);
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x74) <= 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov013_02229358));
                return;
            }
            func_ov013_02221d2c(arg0, 1);
            return;
        }
        func_ov013_02221d2c(arg0, 0);
        return;
    }
    func_ov013_022219f0(arg0);
}
