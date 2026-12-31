/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40(void *lock);
void *func_02017904(void *list, void *node);
void func_0200dcc4(void *lock);
extern u8 data_021bc558[];

void *func_02040724(u8 *arg0, s32 arg1) {
    void *node;

    func_0200dc40(data_021bc558);
    node = func_02017904(arg0 + 0x3B08, NULL);
    while (node != NULL) {
        if (arg1 == *(s32 *) ((u8 *) node + 4)) {
            func_0200dcc4(data_021bc558);
            return node;
        }
        node = func_02017904(arg0 + 0x3B08, node);
    }
    func_0200dcc4(data_021bc558);
    return NULL;
}
