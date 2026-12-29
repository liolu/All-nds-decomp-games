/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

void func_020ebf5c(void *);
void func_020ec1b4(void *);

void func_020ebf18(Obj *arg0) {
    s8 k;

    k = arg0->unk_09;
    if (k == 2) {
        func_020ebf5c(arg0);
    } else if (k == 1) {
        func_020ec1b4(arg0);
    }
}
