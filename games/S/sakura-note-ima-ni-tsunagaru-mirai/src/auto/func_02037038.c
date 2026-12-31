/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02037038(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_lr;

    var_lr = 0;
    switch (arg1) {
    case 0x0:
        var_lr = 0x20;
        break;
    case 0x4000:
        var_lr = 0x40;
        break;
    case 0x40000000:
        var_lr = 0x80;
        break;
    case 0x40008000:
        var_lr = 0x80;
        break;
    case (s32) 0x80000000:
        var_lr = 0x200;
        break;
    case (s32) 0x80004000:
        var_lr = 0x100;
        break;
    case (s32) 0xC0000000:
        var_lr = 0x800;
        break;
    case (s32) 0xC0004000:
        var_lr = 0x400;
        break;
    case 0x40004000:
        var_lr = 0x80;
        break;
    case (s32) 0x8000:
        var_lr = 0x40;
        break;
    case (s32) 0x80008000:
        var_lr = 0x100;
        break;
    case (s32) 0xC0008000:
        var_lr = 0x400;
        break;
    }
    return arg3 * (var_lr * arg2);
}
