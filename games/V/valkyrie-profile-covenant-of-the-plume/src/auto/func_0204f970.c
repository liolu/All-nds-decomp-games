/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204c844(void *list, void *object, int kind, int arg3);
extern int data_020b8274[];

static inline void List_Queue(void *list, void *object, int kind) {
    if (object != NULL) {
        func_0204c844(list, object, kind, 3);
    }
}

void func_0204f970(void *object, void *list) {
    if (list != NULL) {
        List_Queue(list, object, 0);
    } else {
        void *root = data_020b8274;
        if (object != NULL) {
            func_0204c844(root, object, 0, 3);
        }
    }
}
