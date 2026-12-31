#include "m2c.h"

void func_ov001_021c9a5c(void *arg0);
void func_ov001_021c9bb0(void *arg0) {
    s32 v = *(s32 *) ((u8 *) arg0 + 0x67C);
    switch (v) {
    case 0:
        return;
    case 1:
        func_ov001_021c9a5c(arg0);
        return;
    case 6:
        return;
    }
}
