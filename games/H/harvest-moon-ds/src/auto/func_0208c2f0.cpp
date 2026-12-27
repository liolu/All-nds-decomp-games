/* compiler: 2.0/base */
#include "m2c.h"

extern "C" {

M2C_UNK func_020176a8(...);
M2C_UNK func_02017a98(...);
M2C_UNK func_02025048(...);
M2C_UNK func_02025060(...);
M2C_UNK func_0202507c(...);
M2C_UNK func_020251fc(...);
M2C_UNK func_0202bf50(...);
M2C_UNK func_0202bf90(...);
u16 func_0202bfbc(void *self, void *surf, s32 x, s32 y, const char *fmt, ...);
M2C_UNK func_0202ce1c(...);
M2C_UNK func_0202d034(...);
M2C_UNK func_0202d584(...);
M2C_UNK func_0202d5c8(...);
M2C_UNK func_0202dab0(...);
M2C_UNK func_02073424(...);
s32 func_02074034(...);
typedef struct Item {
    u16 id;
    s8 a;
    s8 b;
} Item;
u32 func_02076df8(s32, Item, u32, s32);
s32 func_020b25d0(...);
M2C_UNK func_020ba1b8(...);
s32 func_020d2cec(...);
s32 func_020c9f74(s32);
M2C_UNK func_020d3000(...);
M2C_UNK func_0212fe94(...);
extern u8 data_02158ca0[];
typedef struct Entry {
    s16 id;
    s32 f4, f8, fC, f10, f14;
} Entry;
extern const Entry data_02158d94[];
extern u8 data_0217cc0c[];
extern const u32 data_02180f94;
extern const char data_02190b5c[];
extern Entry data_021c8b4c[];
extern u8 *data_021c8c5c;
}

struct Vis {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 v7(s32);
};

extern "C" s32 func_0208c2f0(s32 arg0, s32 arg1, s32 arg2) {
    Item item;
    s32 out1, out2;
    s32 obj[2];
    s32 spA, spB, spC;
    s16 temp_r3;
    s32 temp_r0_3;
    u8 var_r11;
    u8 var_r7;
    s32 var_r8;
    u8 var_r9;
    s32 temp_r10;
    s32 temp_r1;
    s32 temp_r3_2;
    u32 temp_r0;
    u32 temp_r0_2;
    s32 temp_ip;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r7;

    item.id = (u16) M2C_FIELD(arg2, s32 *, 4);
    item.a  = 0;
    item.b  = 0;
    if (M2C_FIELD(arg2, s16 *, 0) == 2) {
        if ((u32) M2C_FIELD(arg2, u32 *, 0x10) > (u32) M2C_FIELD(data_021c8c5c, u32 *, 0x10)) {
            func_0212fe94(arg1 + 8, 0x438, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if (func_020d2cec(arg1 + 0x35C4, &out1) != 0) {
            func_0212fe94(arg1 + 8, 0x42B, (*&out1), 0, 0, 0, 0, 0, 0);
            func_020d3000(arg1 + 0x35C4, 1, func_020c9f74(2));
            func_020ba1b8(0 - M2C_FIELD(arg2, u32 *, 0x10));
        } else if (func_020b25d0(1) != 0) {
            func_0212fe94(arg1 + 8, 0x42D, 0, 0, 0, 0, 0, 0, 0);
        } else {
            func_0212fe94(arg1 + 8, 0x42C, 0, 0, 0, 0, 0, 0, 0);
        }
        return 1;
    } else if (M2C_FIELD(arg2, s16 *, 0) == 3) {
        M2C_FIELD(arg0, s32 *, 0x2694) = 0x5B;
        M2C_FIELD(arg0, s8 *, 0x251F)  = 1;
        M2C_FIELD(arg0, s8 *, 0x251B)  = 1;
        return 1;
    } else if (M2C_FIELD(arg2, s16 *, 0) == 4) {
        if ((u32) M2C_FIELD(arg2, u32 *, 0x10) > (u32) M2C_FIELD(data_021c8c5c, u32 *, 0x10)) {
            func_0212fe94(arg1 + 8, 0x438, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if (func_020d2cec(arg1 + 0x35C4, &out2) != 0) {
            func_0212fe94(arg1 + 8, 0x434, (*&out2), 0, 0, 0, 0, 0, 0);
            func_020d3000(arg1 + 0x35C4, 2, -1);
            func_020ba1b8(0 - M2C_FIELD(arg2, u32 *, 0x10));
        } else if (func_020b25d0(1) != 0) {
            func_0212fe94(arg1 + 8, 0x436, 0, 0, 0, 0, 0, 0, 0);
        } else {
            func_0212fe94(arg1 + 8, 0x435, 0, 0, 0, 0, 0, 0, 0);
        }
        return 1;
    } else if (M2C_FIELD(arg2, s16 *, 0) == 5) {
        M2C_FIELD(arg0, s32 *, 0x2694) = 0x5C;
        M2C_FIELD(arg0, s8 *, 0x251F)  = 1;
        M2C_FIELD(arg0, s8 *, 0x251B)  = 1;
        return 1;
    } else {
        temp_r0 = M2C_FIELD(arg2, u32 *, 0x10);
        if (temp_r0 > (u32) M2C_FIELD(data_021c8c5c, u32 *, 0x10)) {
            func_0212fe94(arg1 + 8, 0x438, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if (M2C_FIELD(arg2, s32 *, 0xC) == 0) {
            item.b = 1;
        } else {
            item.b = (M2C_FIELD(arg0, s8 *, 0x256A) * 0xA) + M2C_FIELD(arg0, s8 *, 0x2568);
        }
        temp_r0_2 = func_02076df8(arg0 + 0x2560, item, temp_r0, 0);
        switch (temp_r0_2) {                        /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 1:                                     /* switch 2 */
                func_0212fe94(arg1 + 8, 0x432, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 2:                                     /* switch 2 */
                func_0212fe94(arg1 + 8, 0x432, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 3:                                     /* switch 2 */
                func_0212fe94(arg1 + 8, 0x433, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 4:                                     /* switch 2 */
                func_0212fe94(arg1 + 8, 0x431, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 5:                                     /* switch 2 */
                func_0212fe94(arg1 + 8, 0x431, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 6:                                     /* switch 2 */
                func_0212fe94(arg1 + 8, 0x42E, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 7:                                     /* switch 2 */
                func_0212fe94(arg1 + 8, 0x430, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 8:                                     /* switch 2 */
                func_0212fe94(arg1 + 8, 0x42F, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 9:                                     /* switch 2 */
                func_0212fe94(arg1 + 8, 0x439, 0, 0, 0, 0, 0, 0, 0);
                break;
        }
        M2C_FIELD(arg0, s32 *, 0x2578) = 0;
        if (M2C_FIELD(arg2, s32 *, 4) == 0x12E || M2C_FIELD(arg2, s32 *, 4) == 0xA) {
            func_0202ce1c(arg0 + 0x2698, 4, 4, 0x1C, 0x14, 0x40);
            func_0202d034(arg0 + 0x2698, ((Vis *) (arg0 + 0x1F0C))->v7(0), 3);
            func_0202bf50(arg0 + 0x2C70, (u16) (((u32) data_02180f94 >> 5) + 0x20));
            func_0202bf90(arg0 + 0x2C70);
            func_02025048(obj);
            func_0202507c(obj, 0, 0xB);
            var_r7  = 0;
            var_r11 = 0;
            var_r8  = 0;
            var_r9  = 0;
            if (M2C_FIELD(((s32) data_02158ca0), s16 *, 0xF4) != -1) {
                spA = arg0 + 0x25E4;
                spB = arg0 + 0x560;
                spC = -1;
                do {
                    s32 row        = var_r11 * 0x18 + (s32) data_02158d94;
                    const Entry *e = (const Entry *) row;
                    if (func_02074034(spB + 0x2000, e->f14) == 0) {
                        var_r7 -= 2;
                    } else {
                        if (e->f4 != spC) {
                            func_0202bfbc((void *) (arg0 + 0x2C70), (void *) (arg0 + 0x2698), 0x16, var_r7, data_02190b5c,
                                          *(s32 *) (row + 16));
                            temp_r0_3 = var_r8 * 0x1C;
                            temp_r0_4 = spA + temp_r0_3;
                            func_020176a8(temp_r0_4, *(s32 *) (row + 4), 0, (var_r8 * 4) + 0x20, var_r8, 1);
                            temp_r0_5                           = arg0 + temp_r0_3;
                            M2C_FIELD(temp_r0_5, s32 *, 0x25E8) = 0x2000;
                            M2C_FIELD(temp_r0_5, s32 *, 0x25EC) = (s32) (((var_r7 * 8) + 8) << 8);
                            M2C_FIELD(temp_r0_5, s8 *, 0x25F4)  = 3;
                            func_02017a98(temp_r0_4 + 4, 1);
                            func_0202dab0(arg0 + 0x2698, temp_r0_4);
                            var_r8 = (s32) (u8) (var_r8 + 1);
                        } else {
                            func_0202bfbc((void *) (arg0 + 0x2C70), (void *) (arg0 + 0x2698), 3, var_r7,
                                          (const char *) func_020251fc(obj, *(s16 *) row + 0x274));
                            temp_r1 = *(s32 *) (row + 16);
                            if (temp_r1 != 0) {
                                func_0202bfbc((void *) (arg0 + 0x2C70), (void *) (arg0 + 0x2698), 0x16, var_r7, data_02190b5c,
                                              temp_r1);
                            }
                        }
                        data_021c8b4c[var_r9] = *e;
                        var_r9 += 1;
                    }
                    var_r7 += 2;
                    var_r11 += 1;
                } while (data_02158d94[var_r11].id != spC);
            }
            func_0202d5c8(arg0 + 0x2698, 0);
            func_0202d584(arg0 + 0x2698, var_r9 * 2);
            func_02073424(arg0 + 0x2560, arg0 + 0x2520, 2, 5, (s32) (s8) var_r9);
            (*obj) = ((s32) data_0217cc0c);
            func_02025060(obj);
        }
        return 0;
    }
}
