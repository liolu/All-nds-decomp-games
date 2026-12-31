#include "m2c.h"

void func_ov000_021caa1c();
void func_ov000_021caba4();
void func_ov000_021cad68();
void func_ov000_021ca9e0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x96C);
    switch (temp_r1) {                              /* irregular */
    case 0:
        func_ov000_021caa1c(arg0);
        return;
    case 1:
        func_ov000_021caba4(arg0);
        return;
    case 2:
        func_ov000_021cad68(arg0);
        return;
    }
}
