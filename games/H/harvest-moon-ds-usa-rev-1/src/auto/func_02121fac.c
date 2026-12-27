#include "m2c.h"
s32 func_020c6dc0(s32);
void func_020c6df0(s32);
void func_02121fac(s32 id) {
    switch (id) {
        case 0x68:
        case 0x69:
        case 0x6A:
            if (func_020c6dc0(id + 0x4DB) != 0) {
                return;
            }
    }
    func_020c6df0(id + 0x364);
}
