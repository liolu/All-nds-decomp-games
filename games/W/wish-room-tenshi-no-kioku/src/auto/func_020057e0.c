#include "m2c.h"

s32 func_0200c814();
void func_0209a0c8();
void func_0209a0e8();
extern M2C_UNK data_020e75e8;
extern M2C_UNK data_020e75f0;
extern M2C_UNK data_020e75f8;

void func_020057e0(s32 **arg0) {
    s32 *node;

    node = *arg0;
    if (node == 0) {
        return;
    }
    do {
        if (node[6] != 0) {
            func_0209a0e8(node[1]);
            func_0209a0c8(&data_020e75e8, node[1]);
            func_0209a0c8(&data_020e75f0, func_0200c814(0));
        } else {
            func_0209a0e8(node[1]);
            func_0209a0c8(&data_020e75f8, node[1]);
        }
        node = (s32 *) node[5];
    } while (node != 0);
}
