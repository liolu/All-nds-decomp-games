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

Ctx *func_ov123_0209d368(void);
s32 func_ov123_020885cc(s32);
s32 func_ov123_020885e4(s32);
s32 func_ov123_0208d774(void *, s32, s32, s32, s32, s32, s32, void *, void *, void *, void *, void *, void *, s32);
void func_ov123_0209dd3c(s32);
void func_ov123_0208d72c(s32, void *);
void func_ov123_0208d75c(s32, void *);
void func_ov123_0208d744(s32, void *);
void func_ov123_0208d4cc(s32);
void func_ov123_0209d7e8(void);
void func_ov123_0209d8fc(void);
void func_ov123_0209d9b0(void);
void func_ov123_0209d9d8(void);
void func_ov123_0209d9e4(void);
void func_ov123_0209d9ec(void);
void func_ov123_0209da94(void);
void func_ov123_0209da98(void);
void func_ov123_0209da9c(void);

s32 func_ov123_020a4210(s32 arg0) {
    s32 ret;
    s32 i;

    if (func_ov123_0209d368()->f10 != 0) {
        return 0;
    }
    func_ov123_0209d368()->f200 = arg0;
    for (i = 0; i < 5; i++) {
        ret = func_ov123_0208d774(&func_ov123_0209d368()->f10, func_ov123_020885cc(*func_ov123_0209d368()->p4),
                                  func_ov123_020885e4(*func_ov123_0209d368()->p4), func_ov123_0209d368()->f2f4,
                                  func_ov123_0209d368()->f2f8, 1, 1, func_ov123_0209da9c, func_ov123_0209da98,
                                  func_ov123_0209da94, func_ov123_0209d9ec, func_ov123_0209d9e4, func_ov123_0209d9d8, 0);
        if (ret == 0) {
            break;
        }
        if (ret != 3 || i == 4) {
            func_ov123_0209dd3c(ret);
            return ret;
        }
    }
    func_ov123_0209d368()->f1c = 0;
    func_ov123_0209d368()->f1a = 0;
    func_ov123_0208d72c(func_ov123_0209d368()->f10, func_ov123_0209d9b0);
    func_ov123_0208d75c(func_ov123_0209d368()->f10, func_ov123_0209d8fc);
    func_ov123_0208d744(func_ov123_0209d368()->f10, func_ov123_0209d7e8);
    func_ov123_0208d4cc(func_ov123_0209d368()->f10);
    return ret;
}
