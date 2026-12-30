#include "m2c.h"

s32 func_0200c724();
void func_0209bb68();
void func_0209bb88();
extern M2C_UNK data_020e8b9c;
extern M2C_UNK data_020e8ba4;
extern M2C_UNK data_020e8bac;

void func_020057d0(s32 **arg0) {
    s32 *node;

    node = *arg0;
    if (node == 0) {
        return;
    }
    do {
        if (node[6] != 0) {
            func_0209bb88(node[1]);
            func_0209bb68(&data_020e8b9c, node[1]);
            func_0209bb68(&data_020e8ba4, func_0200c724(0));
        } else {
            func_0209bb88(node[1]);
            func_0209bb68(&data_020e8bac, node[1]);
        }
        node = (s32 *) node[5];
    } while (node != 0);
}
