/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov109_022239fc();
void func_ov109_02223a34();
s32 func_020a74d8();
void func_020a72ac();
void func_020a3b24();
void func_020af480();
extern M2C_UNK data_ov109_0222f398;
extern M2C_UNK data_ov109_0222fb84;

void func_ov109_022239b8(s32 arg0) {
    func_ov109_022239fc(arg0 + 0x34);
    func_ov109_02223a34((s32) &data_ov109_0222fb84);
    if (func_020a74d8(arg0 + 0x90) != 0) {
        func_020a72ac(arg0 + 0x90, 0);
    }
    func_020a3b24(0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f398));
}
