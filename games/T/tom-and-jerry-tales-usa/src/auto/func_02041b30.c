#include "m2c.h"
typedef struct {
    u8 pad[8];
    u32 f : 1;
    u32 g : 31;
} O41;
extern s16 *func_0203a934(s32);
extern O41 *func_0203a564(s32);
extern void func_0203b070(O41 *, s32);
void func_02041b30(s32 a, s32 b, s32 c) {
    O41 *o = func_0203a564(*func_0203a934((s16) a));
    if (o->f == 0) {
        return;
    }
    func_0203b070(o, c);
    o->f = 0;
}
