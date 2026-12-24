#include "m2c.h"

void func_02074194();
s32 func_02074450();
extern void *data_020eecb8;

void func_020743dc(void) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(data_020eecb8, u16 *, 0x2E);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02074194();
            M2C_FIELD(data_020eecb8, u16 *, 0x2E) = (u16) (M2C_FIELD(data_020eecb8, u16 *, 0x2E) + 1);
            return;
        case 1:
            if (func_02074450(8, (s32) M2C_FIELD(data_020eecb8, u8 *, 0x46)) == 0) {
                return;
            }
            M2C_FIELD(data_020eecb8, u16 *, 0x2E) = (u16) (M2C_FIELD(data_020eecb8, u16 *, 0x2E) + 1);
            return;
        case 2:
            break;
    }
}
