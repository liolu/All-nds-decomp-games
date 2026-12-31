/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40(void *arg0);
void func_0200dcc4(void *arg0);

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    u16 f0C;
    s32 f10;
} Slot16;

void func_0206f9bc(void *arg0, void *arg1) {
    Slot16 *s;

    func_0200dc40(arg0);
    s = (Slot16 *) arg1;
    s->f00 = -1;
    s->f04 = -1;
    s->f08 = -1;
    s->f0C = 0xFFFF;
    s->f10 = -1;
    func_0200dcc4(arg0);
}
