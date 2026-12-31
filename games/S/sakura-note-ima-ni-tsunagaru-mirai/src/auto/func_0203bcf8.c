/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u32 lo : 14; u32 kind : 2; u32 mid : 14; u32 size : 2; } A;
void func_0203bcf8(void *arg0, A *arg1, s32 *arg2, s32 *arg3) {
    s32 a;
    s32 b;

    switch (arg1->kind) {
    case 0:
        switch (arg1->size) {
        case 0: a = 0x8; b = 0x8; break;
        case 1: a = 0x10; b = 0x10; break;
        case 2: a = 0x20; b = 0x20; break;
        case 3: a = 0x40; b = 0x40; break;
        }
        break;
    case 1:
        switch (arg1->size) {
        case 0: a = 0x10; b = 0x8; break;
        case 1: a = 0x20; b = 0x8; break;
        case 2: a = 0x20; b = 0x10; break;
        case 3: a = 0x40; b = 0x20; break;
        }
        break;
    case 2:
        switch (arg1->size) {
        case 0: a = 0x8; b = 0x10; break;
        case 1: a = 0x8; b = 0x20; break;
        case 2: a = 0x10; b = 0x20; break;
        case 3: a = 0x20; b = 0x40; break;
        }
        break;
    }
    *arg2 = a;
    *arg3 = b;
}
