/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0205d790(void *);
s32 func_020597c4(s32);
void func_020632f4(void *);
void func_020635cc(void *, s32, s32);
void func_020632d8(void *);
s32 func_0205c6b0(void *);

void func_0206588c(void *arg0) {
    s32 var_r4;
    s32 temp_r4;
    s32 kind;
    s32 counter;

    switch (M2C_FIELD(arg0, s32 *, 0x67C)) {
    case 0:
        func_0205d790(arg0);
        return;
    case 6:
        func_0205d790(arg0);
        return;
    default:
        var_r4 = func_0205c6b0(arg0);
        counter = M2C_FIELD(arg0, s32 *, 0x684);
        if (counter == 0) {
            M2C_FIELD(arg0, s32 *, 0x684) = counter + 1;
            return;
        }
        func_0205d790(arg0);
        if (var_r4 == func_0205c6b0(arg0)) {
            return;
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x54C);
        if (temp_r4 != 0) {
            kind = func_020597c4(temp_r4);
            switch (kind) {
            case 2:
                func_020632f4(arg0);
            case 3:
            case 4:
                func_020635cc(arg0, temp_r4, 0);
                break;
            default:
                func_020635cc(arg0, 0, 0);
                break;
            }
            M2C_FIELD(arg0, s32 *, 0x54C) = 0;
        }
        func_020632d8(arg0);
        return;
    }
}
