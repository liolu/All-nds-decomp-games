#include "m2c.h"
typedef struct CB {
    void (*fn)(struct CB *);
} CB;
typedef struct St {
    s32 *unk_0;
    u8 unk_4[0x34];
    void (*cb)(s32);
    s32 cbarg;
    u8 unk_40[4];
    u8 unk_44[0xC8];
    u8 unk_10C[8];
    u32 flags;
} St;
extern CB data_022d2f80;
extern St data_022d2940;
s32 func_021334b4(CB *);
void func_02133910(void);
void func_02133e80(void);
s32 func_0212d350(void);
void func_0212d364(s32);
void func_0212c538(void *);
void func_0212c5a0(void *);
void func_0213396c(void) {
    s32 st;
    s32 arg;
    void (*cb)(s32);
    void *p;
    p = &data_022d2f80;
    if (func_021334b4((CB *) p) != 0) {
        ((CB *) p)->fn((CB *) p);
    }
    p = &data_022d2940;
    func_02133910();
    func_02133e80();
    *((St *) p)->unk_0 = 0;
    cb                 = ((St *) p)->cb;
    arg                = ((St *) p)->cbarg;
    st                 = func_0212d350();
    ((St *) p)->flags &= ~0x4C;
    func_0212c538(((St *) p)->unk_10C);
    if (((St *) p)->flags & 0x10) {
        func_0212c5a0(((St *) p)->unk_44);
    }
    func_0212d364(st);
    if (cb != NULL) {
        cb(arg);
    }
}
