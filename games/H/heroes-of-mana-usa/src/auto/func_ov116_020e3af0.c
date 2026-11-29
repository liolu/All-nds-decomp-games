#include "m2c.h"
extern u8 data_ov116_020e7188[];
void func_ov116_020e2e3c(void);
void func_ov116_020e379c(void);

typedef struct {
    u32 lo : 8;
    u32 hi : 24;
} Bf;

void func_ov116_020e3af0(void) {
    Bf *p = (Bf *) (data_ov116_020e7188 + 0x9a8);
    switch (p->lo) {
        case 1:
            func_ov116_020e2e3c();
            break;
        case 2:
            func_ov116_020e379c();
            break;
    }
}
