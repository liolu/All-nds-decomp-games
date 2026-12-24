/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0207fcdc();
void func_02080634();
s32 func_0207cfd8();
void func_02080a20();
void func_0207fe00();
void func_02080a4c(s32 arg0) {
    u32 temp_r0;

    func_0207fcdc(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
        case 0:
            M2C_FIELD(arg0, s32 *, 4) = -1;
            return;
        case 1:
        case 2:
            func_02080634(arg0);
            M2C_FIELD(arg0, s32 *, 4) = func_0207cfd8();
            return;
        case 3:
        case 5:
            func_02080a20(arg0);
            M2C_FIELD(arg0, s32 *, 4) = func_0207cfd8();
            return;
        case 4:
            func_0207fe00(arg0);
            return;
    }
}
