#include "m2c.h"
typedef struct {
    u8 pad[0xc];
    u8 kind;
    u8 on;
} S;
typedef struct {
    u8 k;
    u8 pad[7];
} T;
extern u8 data_022be210[], data_022be1e0[], data_022be1f8[];
extern struct {
    u8 pad_0[0x7];
    T unk_7[1];
} data_02161ed0;
s32 func_0212eac0(void *, s32);
void func_021310cc(S *, s32);
s32 func_0212e3b8(void *, s32);
void func_0213100c(S *, s32);
void func_02131058(S *, s32, s32);
void func_02130ba0(s32 id, S *s, s32 sub) {
    func_021310cc(s, func_0212eac0(data_022be210, id));
    s->on = 1;
    func_0213100c(s, sub ? func_0212e3b8(data_022be1e0, id) : func_0212e3b8(data_022be1f8, id));
    func_02131058(s, 0, 0);
    if (id < 0x37) {
        s->kind = 0;
    } else if (id < 0x53) {
        return;
    } else if (id < 0xa7) {
        s->kind = (id - 0x53) / 12;
    } else if (id < 0xaf) {
        s32 k   = id - 0xa5;
        s->kind = data_02161ed0.unk_7[k].k;
    }
}
