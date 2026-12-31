/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08[3];
} Func20198cc;

void func_020198cc(void *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        ((Func20198cc *) arg0)->unk_08[i] = -1;
    }
}
