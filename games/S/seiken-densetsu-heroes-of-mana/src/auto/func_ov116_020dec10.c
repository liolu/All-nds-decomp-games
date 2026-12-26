#include "m2c.h"
void func_ov116_020ddf5c(void);
void func_ov116_020de8bc(void);
extern s32 data_ov116_020e22a8[];
void func_ov116_020dec10(void) {
    switch ((u32) (data_ov116_020e22a8[0x26A] << 24) >> 24) {
        case 1:
            func_ov116_020ddf5c();
            return;
        case 2:
            func_ov116_020de8bc();
            return;
    }
}
