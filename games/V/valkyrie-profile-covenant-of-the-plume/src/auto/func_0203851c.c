/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vt {
    s32 unk_0;
    s32 unk_4;
    void (*fn)(void *, s32);
} Vt;

extern Vt data_020b4914;

void func_0203851c(void *arg0, s32 arg1) {
    s32 *temp = M2C_FIELD(arg0, s32 *, 0xB4);

    if (temp != 0) {
        data_020b4914.fn(temp, arg1);
    }
}
