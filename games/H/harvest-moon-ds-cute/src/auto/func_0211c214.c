#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
extern u8 data_02169800[], data_022cc404[];
typedef struct N {
    struct N *next;
    s32 buf;
    s32 x;
    u16 a, b;
    s32 buf2;
} N;
extern struct {
    s8 pad[0x8];
    N *head;
} data_022cc3f8;
void func_020b09e4(F *);
void func_020b0a30(F *, void *);
void func_020b0b24(F *, s32, s32);
void func_020b0b10(F *, u16, s32);
void func_0212cb88(s32, u16);
void func_020b0a6c(F *);
void func_0211c214(void) {
    F f;
    u16 len;
    s32 pos, buf;
    if (data_022cc3f8.head == 0) {
        return;
    }
    len = data_022cc3f8.head->a;
    if (len > 0x800) {
        len = 0x800;
    }
    data_022cc3f8.head->a -= len;
    pos                     = data_022cc3f8.head->x;
    data_022cc3f8.head->x   = pos + len;
    buf                     = data_022cc3f8.head->buf;
    data_022cc3f8.head->buf = buf + len;
    f.vt                    = data_02169800;
    func_020b09e4(&f);
    func_020b0a30(&f, data_022cc404);
    func_020b0b24(&f, pos, 0);
    func_020b0b10(&f, len, buf);
    if (data_022cc3f8.head->a == 0) {
        func_0212cb88(data_022cc3f8.head->buf2, data_022cc3f8.head->b);
        data_022cc3f8.head = data_022cc3f8.head->next;
    }
    f.vt = data_02169800;
    func_020b0a6c(&f);
}
