/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40(void *lock);
void *func_02017904(void *list, void *node);
s32 func_02057a2c(void *node);
void func_0200dcc4(void *lock);

void *func_02040c44(u8 *arg0, s32 arg1, s32 arg2) {
    void *node;
    s32 count;

    func_0200dc40(arg0 + 4);
    count = 0;
    node = func_02017904(arg0 + 0x1C, NULL);
    while (node != NULL) {
        if (func_02057a2c(node) == 0) {
            if (count++ == arg1) {
                func_0200dcc4(arg0 + 4);
                return node;
            }
        }
        node = func_02017904(arg0 + 0x1C, node);
    }
    func_0200dcc4(arg0 + 4);
    return NULL;
}
