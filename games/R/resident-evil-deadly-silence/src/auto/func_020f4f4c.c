/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    u32 unk_0c;
    u8 *unk_10;
} Unk3;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    u8 *unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    s32 unk_10;
} Obj;

typedef void (*FnCb)(s32 *a, u8 *b, u32 c);

extern void func_021060e8(s32 a, s32 *b, s32 c);
extern void func_020f5250(s32 *a, s32 *b, s32 c, s32 d);
extern s32 func_020fec4c(s32 a, s32 b);
extern void func_020fee10(s32 *a, s32 *b, s32 *c);
extern void func_020fec68(s32 *a, s32 *b);

s32 func_020f4f4c(s32 *param_1, Obj *param_2, s32 param_3) {
    Unk3 *nd;
    s32 idx;
    s32 iVar6;
    s32 tt;
    s32 vl;
    s32 F[23];
    Unk1 *iVar4;
    s32 iVar3;
    u16 uVar1;
    Unk2 *iVar5;
    s32 nxt;

    nxt = param_2->unk_10;
    idx = param_3;
    if (nxt == 0) {
        uVar1 = *(u16 *) ((u8 *) param_2 + idx * 2 + 0x1a);
        if ((uVar1 & 0x300) != 0x100) {
            return 0;
        }
        ((FnCb) (param_2->unk_0c))(param_1, (u8 *) param_2, uVar1 & 0xff);
        return 1;
    }
    iVar6 = 0;
    iVar3 = 0;
    iVar5 = (Unk2 *) ((u8 *) param_2);
    iVar4 = (Unk1 *) ((u8 *) param_2);
    do {
        tt = ((u16 *) ((u8 *) iVar4 + 0x1a))[idx] & 0x300;
        if (tt == 0x100) {
            iVar6 = iVar6 + iVar4->unk_04;
            iVar5 = (Unk2 *) ((u8 *) iVar4);
            iVar3 = iVar3 + 1;
        }
        iVar4 = (Unk1 *) (iVar4->unk_10);
    } while ((u8 *) iVar4 != 0);
    if (iVar6 == 0) {
        return 0;
    }
    if (iVar3 == 1) {
        uVar1 = *(u16 *) ((u8 *) iVar5 + idx * 2 + 0x1a);
        ((FnCb) (iVar5->unk_0c))(param_1, (u8 *) iVar5, uVar1 & 0xff);
        return 1;
    }
    F[0] = 0;
    func_021060e8(*(volatile s32 *) &F[0], param_1, 0x58);
    *param_1 = -1;
    nd       = (Unk3 *) ((u8 *) param_2);
    do {
        uVar1 = ((u16 *) ((u8 *) nd + 0x1a))[idx];
        if (((uVar1 & 0x300) == 0x100) && (0 < nd->unk_04)) {
            ((FnCb) (nd->unk_0c))((s32 *) &F[1], (u8 *) nd, uVar1 & 0xff);
            if (iVar6 == 0x1000) {
                vl = nd->unk_04;
            } else {
                vl = func_020fec4c(nd->unk_04, iVar6);
            }
            func_020f5250(param_1 + 1, &F[2], vl, F[1] & 1);
            func_020f5250(param_1 + 4, &F[5], vl, F[1] & 8);
            func_020f5250(param_1 + 7, &F[8], vl, F[1] & 0x10);
            if ((F[1] & 4) == 0) {
                param_1[0x13] += (s32) (((s64) vl * F[20]) >> 12);
                param_1[0x14] += (s32) (((s64) vl * F[21]) >> 12);
                param_1[0x15] += (s32) (((s64) vl * F[22]) >> 12);
            }
            if ((F[1] & 2) == 0) {
                param_1[10] += (vl * F[11]) >> 12;
                param_1[11] += (vl * F[12]) >> 12;
                param_1[12] += (vl * F[13]) >> 12;
                param_1[13] += (vl * F[14]) >> 12;
                param_1[14] += (vl * F[15]) >> 12;
                param_1[15] += (vl * F[16]) >> 12;
            } else {
                param_1[10] += vl;
                param_1[14] += vl;
            }
            *param_1 = *param_1 & F[1];
        }
        nd = (Unk3 *) (nd->unk_10);
    } while ((u8 *) nd != 0);
    func_020fee10(param_1 + 10, param_1 + 13, param_1 + 16);
    func_020fec68(param_1 + 10, param_1 + 10);
    func_020fec68(param_1 + 16, param_1 + 16);
    func_020fee10(param_1 + 16, param_1 + 10, param_1 + 13);
    return 1;
}
