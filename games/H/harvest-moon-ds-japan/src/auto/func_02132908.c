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
extern u8 data_022bfe10[], data_022bfde0[], data_022bfdf8[];
extern struct {
    u8 pad_0[0x7];
    T unk_7[1];
} data_02163ae0;
s32 func_02130804(void *, s32);
void func_02132e54(S *, s32);
s32 func_021300c4(void *, s32);
void func_02132d90(S *, s32);
void func_02132de0(S *, s32, s32);
void func_02132908(s32 id, S *s, s32 sub) {
    func_02132e54(s, func_02130804(data_022bfe10, id));
    s->on = 1;
    func_02132d90(s, sub ? func_021300c4(data_022bfde0, id) : func_021300c4(data_022bfdf8, id));
    func_02132de0(s, 0, 0);
    if (id < 0x37) {
        s->kind = 0;
    } else if (id < 0x53) {
        return;
    } else if (id < 0xa7) {
        s->kind = (id - 0x53) / 12;
    } else if (id < 0xaf) {
        s32 k   = id - 0xa5;
        s->kind = data_02163ae0.unk_7[k].k;
    }
}
