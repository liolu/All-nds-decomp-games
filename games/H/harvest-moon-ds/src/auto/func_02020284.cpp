/* compiler: 2.0/base -flag no-opt_propagation -flag no-opt_common_subs */
#include "m2c.h"
class V3 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void f3();
};
extern "C" {
extern s8 data_0217c7e8[];
}
struct Ent {
    s32 x;
    u8 y[0x18];
};
struct S {
    void *v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(void *q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = 0;
        x.b = 0;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" {
void func_02002228(s32, void *);
s32 func_02016de4(...);
void func_02017a98(...);
void func_0202c20c(void *, void *, s32, s32, const void *, ...);
void func_0202d5f0(...);
s32 func_020734b4(...);
s32 func_020738d8(...);
void func_02073f30(...);
void func_020c62fc(...);
s32 func_020c7660(...);
void func_0212fe94(...);
s32 func_0212ffc8(...);
extern const u8 data_0218064c[];
extern const u8 data_02180650[];
extern u8 data_02180654[];
extern u8 data_021806a4[];
extern u8 data_021806ec[];
extern u8 data_021807b8[];
extern u8 data_02180810[];
extern const u8 data_02180870[];
extern u8 *data_021c8c5c;

s32 func_02020284(u8 *arg0, s32 arg1) {
    u8 *temp_r4;
    s16 temp_r2;
    s32 temp_ip;
    s8 temp_lr;
    s8 temp_r5;
    u32 temp_r0_2;
    u8 temp_r0;

    temp_r4 = data_021c8c5c;
    if (func_02016de4() != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_0212ffc8(arg1 + 8) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x2526) != 0) {
        temp_r0 = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
        if (temp_r0 == 2) {
            void *q = data_02180654;
            s32 u   = M2C_FIELD(arg0, s32 *, 8);
            Msg m(q);
            func_02002228(u, &m);
        } else if (temp_r0 == 3) {
            void *q = data_021806a4;
            s32 u   = M2C_FIELD(arg0, s32 *, 8);
            Msg m(q);
            func_02002228(u, &m);
        } else if (temp_r0 == 4) {
            void *q = data_021806ec;
            s32 u   = M2C_FIELD(arg0, s32 *, 8);
            Msg m(q);
            func_02002228(u, &m);
        } else if (temp_r0 == 5) {
            void *q = data_02180810;
            s32 u   = M2C_FIELD(arg0, s32 *, 8);
            Msg m(q);
            func_02002228(u, &m);
        } else if (temp_r0 == 1) {
            void *q = data_021807b8;
            s32 u   = M2C_FIELD(arg0, s32 *, 8);
            Msg m(q);
            func_02002228(u, &m);
        }
        func_02073f30((u8 *) arg0 + 0x2994, arg0 + 0x29CC, arg0 + 0x2FA4);
        func_02017a98(((Ent *) (arg0 + 0x25CC))[M2C_FIELD(arg0, s16 *, 0x2524)].y, 0);
        func_0202c20c((u8 *) arg0 + 0x2FA4, arg0 + 0x1F00, 3, 6, ((const void *) data_0218064c));
        temp_ip = M2C_FIELD(temp_r4, s8 *, 0x1F);
        if (temp_ip >= 0xA) {
            func_0202c20c((u8 *) arg0 + 0x2FA4, arg0 + 0x1F00, 4, 6, ((const void *) data_02180650), temp_ip / 10);
            s32 w = M2C_FIELD(temp_r4, s8 *, 0x1F);
            func_0202c20c((u8 *) arg0 + 0x2FA4, arg0 + 0x1F00, 5, 6, ((const void *) data_02180650), w - w / 10 * 10);
        } else {
            func_0202c20c((u8 *) arg0 + 0x2FA4, arg0 + 0x1F00, 4, 6, ((const void *) data_02180650), (s32) temp_ip);
            func_0202c20c((u8 *) arg0 + 0x2FA4, arg0 + 0x1F00, 5, 6, ((const void *) data_02180870));
        }
        M2C_FIELD(arg0, u16 *, 0x2526) = 0U;
    }
    func_0202d5f0((u8 *) arg0 + 0x29CC, 0);
    temp_r5 = M2C_FIELD(arg0, s8 *, 0x299A);
    if (func_020734b4((u8 *) arg0 + 0x2994, arg0 + 0x29CC, 0) == -1) {
        M2C_FIELD(arg0, s8 *, 0x25AC) = 1;
        func_020c62fc(6, 1, 1);
        func_020c62fc(6, 1, 0);
        return 1;
    }
    if (M2C_FIELD(data_021c8c5c, s8 *, 0x1F) == 0) {
        return 0;
    }
    if ((temp_r5 != -1) && ((s32) M2C_FIELD(temp_r4, s8 *, 0x1F) > 0)) {
        M2C_FIELD(arg0, s16 *, 0x2524) = (s16) temp_r5;
        func_02017a98((temp_r5 * 0x1C) + (s32) ((u8 *) arg0 + 0x25CC) + 4, 1);
        if (func_020738d8((u8 *) arg0 + 0x2994, arg0 + 0x29CC, arg0 + 0x2FA4, M2C_FIELD(temp_r4, s16 *, 0x1C),
                          (s32) (u8) M2C_FIELD(temp_r4, s8 *, 0x1F), 0) != 0) {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x2558) - 0x54;
            switch (temp_r0_2) {                    /* switch 2 */
                default:                                /* switch 2 */
                    break;
                case 0:                                 /* switch 2 */
                    func_0212fe94(arg1 + 8, 0x1FD, M2C_FIELD(((u8 *) arg0 + (temp_r5 * 4)), s32 *, 0x2528),
                                  (u16) ((M2C_FIELD(arg0, s8 *, 0x299E) * 0xA) + M2C_FIELD(arg0, s8 *, 0x299C)), 0, 0, 0, 0,
                                  0);
                    break;
                case 1:                                 /* switch 2 */
                    func_0212fe94(arg1 + 8, 0x1FD, M2C_FIELD(((u8 *) arg0 + (temp_r5 * 4)), s32 *, 0x2528),
                                  (u16) ((M2C_FIELD(arg0, s8 *, 0x299E) * 0xA) + M2C_FIELD(arg0, s8 *, 0x299C)), 0, 0, 0, 0,
                                  0);
                    break;
                case 2:                                 /* switch 2 */
                    func_0212fe94(arg1 + 8, 0x1FD, M2C_FIELD(((u8 *) arg0 + (temp_r5 * 4)), s32 *, 0x2528),
                                  (u16) ((M2C_FIELD(arg0, s8 *, 0x299E) * 0xA) + M2C_FIELD(arg0, s8 *, 0x299C)), 0, 0, 0, 0,
                                  0);
                    break;
                case 3:                                 /* switch 2 */
                    func_0212fe94(arg1 + 8, 0x1FD, M2C_FIELD(((u8 *) arg0 + (temp_r5 * 4)), s32 *, 0x2528),
                                  (u16) ((M2C_FIELD(arg0, s8 *, 0x299E) * 0xA) + M2C_FIELD(arg0, s8 *, 0x299C)), 0, 0, 0, 0,
                                  0);
                    break;
                case 4:                                 /* switch 2 */
                    func_0212fe94(arg1 + 8, 0x1FD, M2C_FIELD(((u8 *) arg0 + (temp_r5 * 4)), s32 *, 0x2528),
                                  (u16) ((M2C_FIELD(arg0, s8 *, 0x299E) * 0xA) + M2C_FIELD(arg0, s8 *, 0x299C)), 0, 0, 0, 0,
                                  0);
                    break;
                case 5:                                 /* switch 2 */
                    func_0212fe94(arg1 + 8, 0x1FD, M2C_FIELD(((u8 *) arg0 + (temp_r5 * 4)), s32 *, 0x2528),
                                  (u16) ((M2C_FIELD(arg0, s8 *, 0x299E) * 0xA) + M2C_FIELD(arg0, s8 *, 0x299C)), 0, 0, 0, 0,
                                  0);
                    break;
                case 6:                                 /* switch 2 */
                    func_0212fe94(arg1 + 8, 0x1FD, M2C_FIELD(((u8 *) arg0 + (temp_r5 * 4)), s32 *, 0x2528),
                                  (u16) ((M2C_FIELD(arg0, s8 *, 0x299E) * 0xA) + M2C_FIELD(arg0, s8 *, 0x299C)), 0, 0, 0, 0,
                                  0);
                    break;
            }
            M2C_FIELD(arg0, u16 *, 0x2526) = 1U;
        }
    } else {
        temp_r2 = M2C_FIELD(arg0, s16 *, 0x2524);
        if (temp_r2 != -1) {
            func_02017a98(((Ent *) (arg0 + 0x25CC))[temp_r2].y, 0);
        }
    }
    ((V3 *) (arg0 + 0x256C))->f3();
    if (M2C_FIELD(arg0, s32 *, 0x25A8) != 1) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 0x25AC) = 1;
    func_020c62fc(6, 1, 1);
    func_020c62fc(6, 1, 0);
    return 1;
}
}
