/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205880c();
void func_0204f954();
void func_ov002_020cce94();
void func_ov002_020d9bbc();
extern M2C_UNK data_020bcc00;

typedef struct {
    s32 v;
    u8 q[12];
} Entry;
typedef struct {
    u8 p[0xDBC];
    Entry e[1];
} Tab;

static inline s32 FindEntry(void *m, s32 v) {
    s32 i;
    for (i = 0; i < M2C_FIELD(m, s32 *, 0xFB8); i++) {
        s32 x = ((Tab *) m)->e[i].v;
        if (x == v) {
            break;
        }
    }
    if (i == M2C_FIELD(m, s32 *, 0xFB8)) {
        i = -1;
    }
    return i;
}

void func_ov002_020d95a4(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
            func_0205880c(M2C_FIELD(arg1, s32 *, 0x10), 0);
        }
        if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
            func_0204f954(M2C_FIELD(arg1, s32 *, 0x10));
            M2C_FIELD(*(M2C_UNK *) M2C_FIELD(arg1, s32 *, 0x10), M2C_UNK(**)(s32, M2C_UNK), 0x1C)(M2C_FIELD(arg1, s32 *, 0x10),
                                                                                                  0);
            M2C_FIELD(arg1, s32 *, 0x10) = 0;
        }
        M2C_FIELD(arg1, s32 *, 8) = 0;
        if (M2C_FIELD(arg1, s32 *, 0xC) != 0) {
            func_ov002_020cce94(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), M2C_FIELD(arg1, s32 *, 0xC));
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 0;
        M2C_FIELD(arg0, s32 *, 0x3C0) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C0) - 1);
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 4) == 0) {
        return;
    }
    func_ov002_020d9bbc(arg0, FindEntry(arg0, M2C_FIELD(arg1, s32 *, 8)));

    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        func_0205880c(M2C_FIELD(arg1, s32 *, 0x10), 0);
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        func_0204f954(M2C_FIELD(arg1, s32 *, 0x10));
        M2C_FIELD(*(M2C_UNK *) M2C_FIELD(arg1, s32 *, 0x10), M2C_UNK(**)(s32, M2C_UNK), 0x1C)(M2C_FIELD(arg1, s32 *, 0x10), 0);
        M2C_FIELD(arg1, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg1, s32 *, 8)     = 0;
    M2C_FIELD(arg1, s32 *, 4)     = 0;
    M2C_FIELD(arg1, s32 *, 0xC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C0) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C0) - 1);
}
