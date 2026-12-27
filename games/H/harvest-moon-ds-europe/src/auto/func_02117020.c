#include "m2c.h"
s32 func_020bbee4(s32);
void func_020bbf14(s32);
void func_02117020(s32 id) {
    switch (id) {
        case 0x68:
        case 0x69:
        case 0x6A:
            if (func_020bbee4(id + 0x4DB) != 0) {
                return;
            }
    }
    func_020bbf14(id + 0x364);
}
