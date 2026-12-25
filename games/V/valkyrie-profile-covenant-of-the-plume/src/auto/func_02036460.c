/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02031e9c();
extern M2C_UNK data_020b3868;
extern M2C_UNK data_020b33c0;

void func_02036460(u8 *arg0) {
    u8 *obj;
    u8 *p;

    obj = *(u8 **) (arg0 + 0x1B4);
    if (obj != 0) {
        p = arg0;
        if (arg0 != 0) {
            p = arg0 + 4;
        }
        func_02031e9c(obj, p, &data_020b3868);
    }
    *(s32 *) (arg0 + 0x1C8) = 0;
    obj                     = *(u8 **) (arg0 + 0x1BC);
    if (obj == 0) {
        return;
    }
    ((void (*)(void *, void *))(*(s32 **) obj)[0])(obj, &data_020b33c0);
    *(s32 *) (arg0 + 0x1BC) = 0;
}
