#include "m2c.h"
void func_ov116_020e2e3c(void);
void func_ov116_020e379c(void);
extern s32 data_ov116_020e7188[];
void func_ov116_020e3af0(void) {
    switch ((u32) (data_ov116_020e7188[0x26A] << 24) >> 24) {
        case 1:
            func_ov116_020e2e3c();
            return;
        case 2:
            func_ov116_020e379c();
            return;
    }
}
