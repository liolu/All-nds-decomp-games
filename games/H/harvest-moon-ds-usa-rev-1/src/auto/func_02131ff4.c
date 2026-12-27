#include "m2c.h"
extern s32 data_022c7788;
typedef struct {
    s8 pad[0xC];
    s8 c, d;
} O;
s32 func_02130278(void *, s32, s32);
void func_0213194c(O *, s32);
void func_02131978(O *, s32, s32);
void func_021319f8(O *, s32);
void func_02131ff4(s32 a, O *o, s32 c) {
    func_0213194c(o, func_02130278(&data_022c7788, a, c));
    o->d = 1;
    func_021319f8(o, 0x10B);
    func_02131978(o, 0, 0);
    o->c = 0;
}
