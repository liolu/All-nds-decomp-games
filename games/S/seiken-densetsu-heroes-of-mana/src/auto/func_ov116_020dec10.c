#include "m2c.h"
extern u8 data_ov116_020e22a8[];
void func_ov116_020ddf5c(void);
void func_ov116_020de8bc(void);

typedef struct {
    u32 lo : 8;
    u32 hi : 24;
} Bf;

void func_ov116_020dec10(void) {
    Bf *p = (Bf *) (data_ov116_020e22a8 + 0x9a8);
    switch (p->lo) {
        case 1:
            func_ov116_020ddf5c();
            break;
        case 2:
            func_ov116_020de8bc();
            break;
    }
}
