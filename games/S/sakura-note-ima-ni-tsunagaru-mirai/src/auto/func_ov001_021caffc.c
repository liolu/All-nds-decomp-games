#include "m2c.h"

void func_ov001_021cab0c(void *arg0);
void func_ov001_021caffc(void *arg0) {
    s32 v = *(s32 *) ((u8 *) arg0 + 0x67C);
    switch (v) {
    case 0:
        return;
    case 1:
        func_ov001_021cab0c(arg0);
        return;
    case 6:
        return;
    }
}
