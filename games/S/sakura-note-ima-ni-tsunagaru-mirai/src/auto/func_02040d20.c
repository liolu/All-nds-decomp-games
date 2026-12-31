/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40(void *lock);
void *func_02017904(void *list, void *node);
void func_0200dcc4(void *lock);

void *func_02040d20(u8 *arg0, s32 arg1) {
    void *node;

    func_0200dc40(arg0 + 4);
    node = func_02017904(arg0 + 0x1C, NULL);
    while (node != NULL) {
        if (arg1 == *(s32 *) ((u8 *) node + 0x1C)) {
            func_0200dcc4(arg0 + 4);
            return node;
        }
        node = func_02017904(arg0 + 0x1C, node);
    }
    func_0200dcc4(arg0 + 4);
    return NULL;
}
