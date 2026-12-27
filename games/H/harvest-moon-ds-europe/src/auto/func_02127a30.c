#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
extern u8 data_02174a7c[], data_022bd618[];
typedef struct N {
    struct N *next;
    s32 buf;
    s32 x;
    u16 a, b;
    s32 buf2;
} N;
extern struct {
    s8 pad[0x4];
    N *head;
} data_022bd60c;
void func_020bde78(F *);
void func_020bdec4(F *, void *);
void func_020bdfb8(F *, s32, s32);
void func_020bdfa4(F *, u16, s32);
void func_02139098(s32, u16);
void func_020bdf00(F *);
void func_02127a30(void) {
    F f;
    u16 len;
    s32 pos, buf;
    if (data_022bd60c.head == 0) {
        return;
    }
    len = data_022bd60c.head->a;
    if (len > 0x800) {
        len = 0x800;
    }
    data_022bd60c.head->a -= len;
    pos                     = data_022bd60c.head->x;
    data_022bd60c.head->x   = pos + len;
    buf                     = data_022bd60c.head->buf;
    data_022bd60c.head->buf = buf + len;
    f.vt                    = data_02174a7c;
    func_020bde78(&f);
    func_020bdec4(&f, data_022bd618);
    func_020bdfb8(&f, pos, 0);
    func_020bdfa4(&f, len, buf);
    if (data_022bd60c.head->a == 0) {
        func_02139098(data_022bd60c.head->buf2, data_022bd60c.head->b);
        data_022bd60c.head = data_022bd60c.head->next;
    }
    f.vt = data_02174a7c;
    func_020bdf00(&f);
}
