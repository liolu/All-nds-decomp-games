/* compiler: 2.0/sp1p5 -flag no-opt_common_subs -flag no-opt_propagation */
#include "m2c.h"
struct Item {
    s16 id;
    s8 a;
    s8 b;
};
struct O {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(s32, s32);
};
struct S {
    u8 p0[0x4];
    s32 f4;
    s32 f8;
    u8 pC[0x30];
    u8 f3C;
    u8 p3D[0x288F];
    s16 f28CC;
    s16 f28CE;
    u8 p28D0[0x4];
    s32 f28D4;
    s32 f28D8;
    u8 p28DC[0x4];
    u16 f28E0;
    u16 f28E2;
    u8 p28E4[0x12];
    u16 f28F6;
    s16 f28F8;
    u8 p28FA[0x6C02];
    s32 f94FC;
    s32 f9500;
    u8 f9504;
    u8 p9505[0x7];
    s32 f950C;
    s16 f9510;
    u8 p9512[0x1];
    u8 f9513;
};
extern "C" {
extern void func_02095eec(void *, s32);
extern void func_020ab1d4(s32, s32);
extern void func_020ab32c(s32);
extern void func_020d15a4(s32, s32);
extern void func_020ca11c(s32, s32);
extern void func_021416cc(s32, void *, s32);
extern void func_020a1168(void *, s32, s32, s32, s32, s32);
extern void func_020a0f78(void *, s32, s32, s32, void *, s32);
extern void func_020a1068(void *, s32, s32, s32, s32);
extern void func_020a1848(s32, void *, s32);
extern void func_020a11ec(s32);
extern void func_020a1908(s32);
extern void func_020a1aa8(s32);
extern void func_020a1b54(s32);
extern void func_020ba3a8(Item *);
extern s32 func_020c4d58();
extern O *func_02121370(s32);
extern void func_0212d7e8(void *, s32, s32, void *, s32);
extern const u16 data_02158fc0[];
extern const u8 data_02159cfc[][8];
extern u8 data_02190da8[], data_02190dac[], data_02190db0[];
extern u8 *data_021c8c5c;
extern u8 data_022c4ccc[];

void func_02095484(S *a, s32 arg1) {
    void *arg0 = a;
    Item item;
    s16 temp_r1_3;
    s8 temp_r0;
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r2;
    u16 temp_r3;
    O *temp_r0_2;

    if (a->f28E2 == 0) {
        return;
    }
    func_02095eec(arg0, arg1);
    if ((a->f28CC != 0) || (a->f28CE != 0)) {
        func_0212d7e8(data_022c4ccc, 0, 0x7E, (void *) ((u8 *) arg0 + 0x30), 0);
        func_0212d7e8(data_022c4ccc, 0, 0x7F, (void *) ((u8 *) arg0 + 0x5C), 0);
        func_0212d7e8(data_022c4ccc, 0, 0x7F, (void *) ((u8 *) arg0 + 0xB4), 1);
        func_0212d7e8(data_022c4ccc, 0, 0x7F, (void *) ((u8 *) arg0 + 0x88), 0);
        return;
    }
    temp_r1 = a->f28E0;
    if (temp_r1 != 0x12C) {
        a->f28E0 = (u16) (temp_r1 + 1);
    }
    temp_r2 = a->f28E0;
    if (temp_r2 == 1) {
        if (((u32) a->f28F6 >= 0x1F4U) && (a->f950C != -1)) {
            func_020ab1d4(0xB8, 1);
            a->f9513 = 1;
            func_020d15a4(arg1 + 0x35C4, a->f950C);
        }
        func_020ca11c(0xD4, 2);
        func_021416cc(0x801F, (void *) ((u8 *) arg0 + 0x28FA), 0x600);
        func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x261U, 0x16, 4, 2, 8);
        func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x2A1U, 0xE, 4, 2, 8);
        func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x3BU, 0x12, 4, 2, 8);
        func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x108U, 0x51, 0xF, 5, 8);
        func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x268U, 0xA, 1, 2, 8);
        func_020a0f78((void *) ((u8 *) arg0 + 0x28FA), 0x266, 2, 8, &data_02190dac, a->f28D4);
        func_020a0f78((void *) ((u8 *) arg0 + 0x28FA), 0x269, 2, 8, &data_02190db0, a->f28D8);
        func_020a0f78((void *) ((u8 *) arg0 + 0x28FA), 0x2A6, 5, 8, &data_02190da8, (s32) a->f28F6);
        func_020a1068((void *) ((u8 *) arg0 + 0x28FA), 0x181, 7, 7, 7);
        a->f4   = 0xF000;
        a->f8   = 0xAF00;
        temp_r1 = a->f28F6;
        if (a->f28F8 < temp_r1) {
            func_020ab32c(0xBC);
        }
        if ((a->f950C != -1) && ((u32) a->f28F6 > 0xBB7U)) {
            item.id = 0x16F;
            temp_r3 = a->f28F6;
            if ((u32) temp_r3 >= 0x57E4U) {
                item.id = 0x171;
            } else if ((u32) temp_r3 >= 0x2710U) {
                item.id = 0x170;
            } else if ((u32) temp_r3 >= 0xBB8U) {
                item.id = 0x16F;
            }
            item.a = (u32) (*(u16 *) (data_021c8c5c + (a->f950C - 0x37) * 0x18 + 0x5EB0) << 0x10) >> 0x19;
            item.b = func_020c4d58() + 1;
            if (item.b > 0x63) {
                item.b = 0x63;
            }
            func_020ba3a8(&item);
        }
    } else if (temp_r2 == 0x5A) {
        if (((u32) a->f28F6 >= 0x1F4U) && (a->f950C != -1)) {
            temp_r0_2 = func_02121370(arg1);
            temp_r0_2->v5(1, 0x78);
        }
        func_021416cc(0x801F, (void *) ((u8 *) arg0 + 0x28FA), 0x600);
        func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x261U, 0x16, 4, 2, 8);
        func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x2A1U, 0xE, 4, 2, 8);
        func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x3BU, 0x12, 4, 2, 8);
        func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x268U, 0xA, 1, 2, 8);
        func_020a0f78((void *) ((u8 *) arg0 + 0x28FA), 0x266, 2, 8, &data_02190dac, a->f28D4);
        func_020a0f78((void *) ((u8 *) arg0 + 0x28FA), 0x269, 2, 8, &data_02190db0, a->f28D8);
        func_020a0f78((void *) ((u8 *) arg0 + 0x28FA), 0x2A6, 5, 8, &data_02190da8, (s32) a->f28F6);
        func_020a1068((void *) ((u8 *) arg0 + 0x28FA), 0x181, 7, 7, 7);
        func_020a1168((void *) ((u8 *) arg0 + 0x2EFA), data_02158fc0[a->f9510], 0x308, 8, 8, 5);
        temp_r1_2 = a->f28F6;
        if ((u32) temp_r1_2 >= 0x57E4U) {
            func_020a1848(a->f94FC, (void *) data_02159cfc[a->f9510 * 8], 8);
        } else if ((u32) temp_r1_2 >= 0x2710U) {
            func_020a1848(a->f94FC, (void *) data_02159cfc[a->f9510 * 8 + 4], 4);
        } else {
            if ((u32) temp_r1_2 >= 0xBB8U) {
                func_020a1848(a->f94FC, (void *) data_02159cfc[a->f9510 * 8], 4);
            } else {
                func_020a1848(a->f94FC, (void *) data_02159cfc[a->f9510 * 8], 0);
            }
        }
        a->f9504 = 1U;
        func_020a11ec(a->f9510);
    } else if (temp_r2 == 0xD2) {
        if (a->f28F8 < a->f28F6) {
            func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x47U, 0xEC, 0x11, 3, 8);
            func_020a1168((void *) ((u8 *) arg0 + 0x28FA), 0x268U, 0xA, 1, 2, 8);
            func_020a0f78((void *) ((u8 *) arg0 + 0x28FA), 0x266, 2, 8, &data_02190dac, a->f28D4);
            func_020a0f78((void *) ((u8 *) arg0 + 0x28FA), 0x269, 2, 8, &data_02190db0, a->f28D8);
            func_020a0f78((void *) ((u8 *) arg0 + 0x28FA), 0x2A6, 5, 9, &data_02190da8, (s32) a->f28F6);
            func_020a1068((void *) ((u8 *) arg0 + 0x28FA), 0x181, 7, 7, 7);
            func_020a1168((void *) ((u8 *) arg0 + 0x2EFA), data_02158fc0[a->f9510], 0x310, 8, 8, 5);
            a->f3C = 1;
            func_020ca11c(0xC5, 2);
        }
    } else if (temp_r2 == 0x10E) {
        if (a->f28F8 < a->f28F6) {
            a->f9504 = 2U;
            func_020a1aa8(a->f9500);
            func_020ca11c(0xD7, 2);
        }
    }
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (void *) ((u8 *) arg0 + 4), 0);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (void *) ((u8 *) arg0 + 0xB4), 1);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (void *) ((u8 *) arg0 + 0x88), 0);
    if ((u32) a->f9504 >= 1U) {
        func_020a1908(a->f94FC);
    }
    if ((u32) a->f9504 >= 2U) {
        func_020a1b54(a->f9500);
    }
    func_0212d7e8(data_022c4ccc, 0, 0, (void *) ((u8 *) arg0 + 0x30), 0);
}
}
