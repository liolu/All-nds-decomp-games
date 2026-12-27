#include "m2c.h"
s32 func_020c08a8(s32);
void func_020c0874(s32);
void func_0211f938(s32 id) {
    switch (id) {
        case 0x68:
        case 0x69:
        case 0x6A:
            if (func_020c08a8(id + 0x4DB) != 0) {
                return;
            }
    }
    func_020c0874(id + 0x364);
}
