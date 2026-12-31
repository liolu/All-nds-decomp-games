#include "m2c.h"

void func_ov000_021caf68();
void func_ov000_021cb18c();
void func_ov000_021cb304();
void func_ov000_021caf2c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x96C);
    switch (temp_r1) {                              /* irregular */
    case 0:
        func_ov000_021caf68(arg0);
        return;
    case 1:
        func_ov000_021cb18c(arg0);
        return;
    case 2:
        func_ov000_021cb304(arg0);
        return;
    }
}
