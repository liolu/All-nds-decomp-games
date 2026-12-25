#include "m2c.h"

s32 func_0200c7b0();
void func_0209a0c0();
void func_0209a0e0();
extern M2C_UNK data_020e7408;
extern M2C_UNK data_020e7410;
extern M2C_UNK data_020e7418;

void func_020057f8(s32 **arg0) {
    s32 *node;

    node = *arg0;
    if (node == 0) {
        return;
    }
    do {
        if (node[6] != 0) {
            func_0209a0e0(node[1]);
            func_0209a0c0(&data_020e7408, node[1]);
            func_0209a0c0(&data_020e7410, func_0200c7b0(0));
        } else {
            func_0209a0e0(node[1]);
            func_0209a0c0(&data_020e7418, node[1]);
        }
        node = (s32 *) node[5];
    } while (node != 0);
}
