/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Ctx {
    u8 pad0[4];
    s32 *p4;
    u8 pad8[8];
    s32 f10;
    u8 pad14[6];
    s16 f1a;
    s32 f1c;
    u8 pad20[0x200 - 0x20];
    s32 f200;
    u8 pad204[0x2F4 - 0x204];
    s32 f2f4;
    s32 f2f8;
} Ctx;

Ctx *func_ov123_020990d8(void);
s32 func_ov123_02084460(s32);
s32 func_ov123_02084478(s32);
s32 func_ov123_020895d4(void *, s32, s32, s32, s32, s32, s32, void *, void *, void *, void *, void *, void *, s32);
void func_ov123_02099aac(s32);
void func_ov123_0208958c(s32, void *);
void func_ov123_020895bc(s32, void *);
void func_ov123_020895a4(s32, void *);
void func_ov123_0208932c(s32);
void func_ov123_02099558(void);
void func_ov123_0209966c(void);
void func_ov123_02099720(void);
void func_ov123_02099748(void);
void func_ov123_02099754(void);
void func_ov123_0209975c(void);
void func_ov123_02099804(void);
void func_ov123_02099808(void);
void func_ov123_0209980c(void);

s32 func_ov123_0209fef4(s32 arg0) {
    s32 ret;
    s32 i;

    if (func_ov123_020990d8()->f10 != 0) {
        return 0;
    }
    func_ov123_020990d8()->f200 = arg0;
    for (i = 0; i < 5; i++) {
        ret = func_ov123_020895d4(&func_ov123_020990d8()->f10, func_ov123_02084460(*func_ov123_020990d8()->p4),
                                  func_ov123_02084478(*func_ov123_020990d8()->p4), func_ov123_020990d8()->f2f4,
                                  func_ov123_020990d8()->f2f8, 1, 1, func_ov123_0209980c, func_ov123_02099808,
                                  func_ov123_02099804, func_ov123_0209975c, func_ov123_02099754, func_ov123_02099748, 0);
        if (ret == 0) {
            break;
        }
        if (ret != 3 || i == 4) {
            func_ov123_02099aac(ret);
            return ret;
        }
    }
    func_ov123_020990d8()->f1c = 0;
    func_ov123_020990d8()->f1a = 0;
    func_ov123_0208958c(func_ov123_020990d8()->f10, func_ov123_02099720);
    func_ov123_020895bc(func_ov123_020990d8()->f10, func_ov123_0209966c);
    func_ov123_020895a4(func_ov123_020990d8()->f10, func_ov123_02099558);
    func_ov123_0208932c(func_ov123_020990d8()->f10);
    return ret;
}
