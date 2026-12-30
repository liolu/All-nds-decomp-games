#include "m2c.h"

s32 func_0200c8e8();
void func_0209bc04();
void func_0209bc24();
extern M2C_UNK data_020ea128;
extern M2C_UNK data_020ea130;
extern M2C_UNK data_020ea138;

void func_0200588c(s32 **arg0) {
    s32 *node;

    node = *arg0;
    if (node == 0) {
        return;
    }
    do {
        if (node[6] != 0) {
            func_0209bc24(node[1]);
            func_0209bc04(&data_020ea128, node[1]);
            func_0209bc04(&data_020ea130, func_0200c8e8(0));
        } else {
            func_0209bc24(node[1]);
            func_0209bc04(&data_020ea138, node[1]);
        }
        node = (s32 *) node[5];
    } while (node != 0);
}
