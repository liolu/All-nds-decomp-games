#include "m2c.h"
typedef struct {
    s32 pad;
    s32 k : 8;
    s32 rest : 24;
    s32 q[4];
} E32;
extern E32 data_0208a158[];
extern void func_0203235c(void *);
void func_020323b8(s32 a) {
    u16 i;
    for (i = 0; i < 0x14; i++) {
        if (a == data_0208a158[i].k) {
            func_0203235c(&data_0208a158[i]);
        }
    }
}
