/* compiler: 2.0/sp1p5  */
/* NNSi_G3dFuncSbc_BB from blue-dragon-awakened-shadow/src/auto/NNSi_G3dFuncSbc_BB.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
typedef struct {
    float x;
    float y;
    float z;
} Vec3;
typedef struct {
    float v[16];
} Mtx44;
typedef struct {
    float v[12];
} Mtx43;
typedef struct {
    u8 *unk0;
    u32 unk4;
    u32 unk8;
    u8 pad[0x1c];
    void (*unk28)(void *);
    u8 pad2[0x67];
    u8 unk93;
} Sbc;
extern M2C_UNK data_0208c278;
extern M2C_UNK data_0208c2c4;
extern M2C_UNK data_020816a4;
extern M2C_UNK data_020816a8;
extern M2C_UNK data_020816b0;
extern Vec3 data_020816d4;
extern Vec3 data_020816e0;
extern void func_0206dd98(s32 op, void *param, s32 count);
extern void func_0206dc64(void);
extern s32 func_020039e8(void *dest);
extern void func_020076e8(const void *src, volatile void *dest, u32 size);
extern void func_02000d2c(const Mtx43 *src, Mtx44 *dst);
extern void func_02001700(const Mtx44 *a, const Mtx44 *b, Mtx44 *out);
extern M2C_UNK *func_0206b170(void);
extern M2C_UNK *func_0206b1a8(void);
extern M2C_UNK *func_0206ae88(void);
extern float func_02002348(const Vec3 *v);
void func_0206c6bc(void *arg0, s32 arg1) {
    Sbc *s = (Sbc *) arg0;
    s32 n  = 2;

    Vec3 *g38 = &data_020816d4;
    Vec3 *g44 = &data_020816e0;
    u32 sp4;
    u32 sp0;
    Mtx44 clip;
    Mtx44 wv;
    Mtx44 iv;
    s32 st;
    s32 r1;
    s32 r0;

    if (s->unk8 & 0x200) {
        if ((arg1 == 0x40) || (arg1 == 0x60)) {
            n++;
        }
        if ((arg1 == 0x20) || (arg1 == 0x60)) {
            n++;
        }
        s->unk0 = s->unk0 + n;
        return;
    }
    if ((arg1 == 0x40) || (arg1 == 0x60)) {
        n++;
        if (!(s->unk8 & 0x100)) {
            if (arg1 == 0x40) {
                sp4 = s->unk0[2];
            } else {
                sp4 = s->unk0[3];
            }
            func_0206dd98(0x14, &sp4, 1);
        }
    }
    st = s->unk28 ? s->unk93 : 0;
    if (st == 1) {
        s->unk8 = s->unk8 & ~0x40;
        s->unk28(s);
        st = s->unk28 ? s->unk93 : 0;
        r1 = s->unk8 & 0x40;
    } else {
        r1 = 0;
    }
    if (!(s->unk8 & 0x100) && (r1 == 0)) {
        func_0206dc64();
        *(volatile u32 *) 0x04000400 = 0x151110;
        *(volatile u32 *) 0x04000400 = 0;
        *(volatile u32 *) 0x04000400 = 0;
        while (func_020039e8(&clip) != 0) {
        }
        if ((*(s32 *) ((s8 *) (&data_0208c278) + (0xFC))) & 1) {
            func_02000d2c((const Mtx43 *) func_0206b170(), &wv);
            func_02001700(&clip, &wv, &clip);
        } else if ((*(s32 *) ((s8 *) (&data_0208c278) + (0xFC))) & 2) {
            func_02000d2c((const Mtx43 *) &data_0208c2c4, &iv);
            func_02001700(&clip, &iv, &clip);
        }
        g38->x = clip.v[12];
        g38->y = clip.v[13];
        g38->z = clip.v[14];
        g44->x = func_02002348((const Vec3 *) &clip.v[0]);
        g44->y = func_02002348((const Vec3 *) &clip.v[4]);
        g44->z = func_02002348((const Vec3 *) &clip.v[8]);
        if ((*(s32 *) ((s8 *) (&data_0208c278) + (0xFC))) & 1) {
            *(volatile u32 *) 0x04000400 = 0x171012;
            func_020076e8(&data_020816a8, (volatile void *) 0x04000400, 8);
            func_020076e8(func_0206b1a8(), (volatile void *) 0x04000400, 0x30);
            *(volatile u32 *) 0x04000400 = 0x1b19;
            func_020076e8(&data_020816b0, (volatile void *) 0x04000400, 0x3c);
        } else if ((*(s32 *) ((s8 *) (&data_0208c278) + (0xFC))) & 2) {
            *(volatile u32 *) 0x04000400 = 0x171012;
            func_020076e8(&data_020816a8, (volatile void *) 0x04000400, 8);
            func_020076e8(func_0206ae88(), (volatile void *) 0x04000400, 0x30);
            *(volatile u32 *) 0x04000400 = 0x1b19;
            func_020076e8(&data_020816b0, (volatile void *) 0x04000400, 0x3c);
        } else {
            func_020076e8(&data_020816a4, (volatile void *) 0x04000400, 0x48);
        }
    }
    if (st == 3) {
        s->unk8 = s->unk8 & ~0x40;
        s->unk28(s);
        r0 = s->unk8 & 0x40;
    } else {
        r0 = 0;
    }
    if ((arg1 == 0x20) || (arg1 == 0x60)) {
        n++;
        if ((r0 == 0) && !(s->unk8 & 0x100)) {
            sp0 = s->unk0[2];
            func_0206dd98(0x13, &sp0, 1);
        }
    }
    s->unk0 = s->unk0 + n;
}
