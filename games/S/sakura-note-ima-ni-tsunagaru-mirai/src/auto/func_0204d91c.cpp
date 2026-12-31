/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {
typedef struct {
    s32 unk_00;
    u8 pad_04[0x30];
    s32 unk_34;
    s32 unk_38;
    u8 pad_3C[0x12];
    s8 unk_4E;
    s8 unk_4F;
    u8 pad_50[0xE];
    s8 unk_5E;
    s8 unk_5F;
    u8 pad_60[0x7C];
    s32 unk_DC;
    s32 unk_E0;
    u8 pad_E4[0x12];
    s8 unk_F6;
    s8 unk_F7;
    u8 pad_F8[0xE];
    s8 unk_106;
    s8 unk_107;
} Obj;

typedef enum { SCR_0 = 0, SCR_1 = 1 } ScrOfs;
static inline void SetScr(ScrOfs v) { *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x38000000) | (v << 0x1B); }
s32 func_02031a3c(void);
s32 func_0202abf8(s32, s32);

s32 func_0204d91c(s32 arg0) {
    Obj *o;
    s32 sel;
    s32 kind;
    s32 v1;
    s32 v0;

    o = (Obj *) func_02031a3c();
    sel = func_0202abf8(arg0, 0);
    kind = func_0202abf8(arg0, 1);
    v0 = func_0202abf8(arg0, 2);
    v1 = func_0202abf8(arg0, 3);
    func_0202abf8(arg0, 4);
    if (sel == 0) {
        o->unk_00 = SCR_0;
        SetScr((ScrOfs) o->unk_00);
        switch (kind) {
        case 0:
            break;
        case 1:
            o->unk_38 = v0;
            o->unk_34 = v1;
            break;
        case 2:
            o->unk_4F = (s8) v0;
            o->unk_4E = (s8) v1;
            break;
        case 3:
            o->unk_5F = (s8) v0;
            o->unk_5E = (s8) v1;
            break;
        }
    } else {
        switch (kind) {
        case 0:
            break;
        case 1:
            o->unk_E0 = v0;
            o->unk_DC = v1;
            break;
        case 2:
            o->unk_F7 = (s8) v0;
            o->unk_F6 = (s8) v1;
            break;
        case 3:
            o->unk_107 = (s8) v0;
            o->unk_106 = (s8) v1;
            break;
        }
    }
    return 1;
}
}
