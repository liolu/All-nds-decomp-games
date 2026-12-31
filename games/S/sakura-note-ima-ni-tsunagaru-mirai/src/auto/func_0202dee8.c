/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202176c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0201ea68(void *arg0, s32 arg1, s32 arg2);
void func_0201eab4(void *arg0, s32 arg1, s32 arg2);
void func_0201ead4(void *arg0, s32 arg1);
void func_0201ea20(void *arg0);
void func_0201ea04(void *arg0, s32 arg1);
void func_0201e9f4(void *arg0, s32 arg1);

s32 func_0202dee8(void *arg0) {
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x24);
    switch (state) {
    case 1:
        if (func_0202176c((u8 *) arg0 + 0x20, -1, -1, 0x40, M2C_FIELD(arg0, s32 *, 0x1C)) != 0) {
            func_0201ea68((u8 *) arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x2C));
            if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
                func_0201eab4((u8 *) arg0 + 0x20, 0xFFFF, M2C_FIELD(arg0, s32 *, 0x34));
            }
            if (M2C_FIELD(arg0, s32 *, 0x38) != 0x100) {
                func_0201ead4((u8 *) arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x38));
            }
            M2C_FIELD(arg0, s32 *, 0x28) = 1;
            M2C_FIELD(arg0, s32 *, 0x24) = 2;
            return 2;
        }
        func_0201ea20((u8 *) arg0 + 0x20);
        M2C_FIELD(arg0, s32 *, 4) = 6;
        return 6;
    case 3:
        func_0201ea04((u8 *) arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, s32 *, 0x28) ^= 1;
        M2C_FIELD(arg0, s32 *, 0x24) = 2;
        return 2;
    case 4:
        func_0201ea68((u8 *) arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, s32 *, 0x24) = 5;
        return 5;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x24) = 2;
        return 2;
    case 6:
        func_0201e9f4((u8 *) arg0 + 0x20, 0);
        func_0201ea20((u8 *) arg0 + 0x20);
        M2C_FIELD(arg0, s32 *, 4) = 6;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        return 0;
    }
    return state;
}
