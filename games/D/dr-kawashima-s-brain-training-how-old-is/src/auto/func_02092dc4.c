/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02092e50();
void func_02092ec0();
void func_02092dc4(s32 arg0, s32 arg1) {
    u8 temp_r0;

    temp_r0 = *M2C_FIELD(arg1, u8 **, 8);
    switch (temp_r0) {                              /* irregular */
        case 0x4D:
            func_02092e50(arg0 + 0x3C, arg1);
            func_02092ec0(arg0 + 8, arg1);
            return;
        case 0x4A:
            func_02092e50(arg0 + 0x44, arg1);
            func_02092ec0(arg0 + 0x10, arg1);
            return;
        case 0x56:
            func_02092e50(arg0 + 0x4C, arg1);
            func_02092ec0(arg0 + 0x18, arg1);
            return;
    }
}
