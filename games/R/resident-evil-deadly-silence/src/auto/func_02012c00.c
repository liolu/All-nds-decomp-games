/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe0];
    u8 state;
    u8 unk_e1[0xa];
    u8 unk_eb;
} Ent;
typedef void (*Handler)(void *, Ent *);
extern Handler data_0211bba0[];
extern u8 data_0213daa8[];
extern void func_020b6644(void);
extern void func_020b7db8(void);
extern void func_020b80f4(s32, s32, s32, s32);

void func_02012c00(void *obj, Ent *ent) {
    data_0211bba0[ent->state](obj, ent);
    switch (ent->unk_eb) {
        case 1:
            func_020b7db8();
            data_0213daa8[0x8c8] = 0;
            ((void (*)(s32, s32)) func_020b80f4)(6, 2);
            break;
        case 2:
            ent->unk_eb = 3;
            func_020b6644();
            break;
    }
}
