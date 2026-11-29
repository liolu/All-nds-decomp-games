/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct G {
    u8 pad0[0xc];
    s32 fc;
    u8 pad1[0x3c - 0x10];
    s32 f3c;
    u8 pad2[0x51 - 0x40];
    s8 f51;
} G;

void func_ov123_020a9f78(s32, s32, s32);
void func_ov123_020aa204(s32);
void func_ov123_020aa58c(void);
void func_ov123_020ae024(s32 *, s32);
void func_ov123_020ae09c(void *);
void func_ov123_020b3328(void);
void func_ov123_020b3834(void);
void func_ov123_020b4328(void);
void func_ov123_020b44ac(void);
void func_ov123_020b4558(void);
s8 func_ov123_020be41c(G *);
s32 func_ov123_020c58d0(s32, s32);
G *func_ov123_020c60c0(s32, s32);
s32 func_ov123_020c72a4(s32, void *, s32, s32);
extern s8 data_ov123_020dfb0c;
extern s16 data_ov123_020dfb10;
extern G *data_ov123_020dfb14;
extern void func_ov123_020b337c(void);
extern void func_ov123_020b42cc(void);

void func_ov123_020b46b8(void) {
    s32 sp0;
    data_ov123_020dfb14 = func_ov123_020c60c0(0x5c, 4);
    func_ov123_020ae024(&sp0, 0);
    if (sp0 == 0) {
        data_ov123_020dfb0c = 0;
        data_ov123_020dfb10 = 0;
    }
    data_ov123_020dfb14->f51 = func_ov123_020be41c(data_ov123_020dfb14);
    func_ov123_020b4558();
    func_ov123_020aa58c();
    func_ov123_020a9f78(0x34, -1, 0);
    func_ov123_020aa204(2);
    func_ov123_020b44ac();
    func_ov123_020b4328();
    data_ov123_020dfb14->fc  = func_ov123_020c58d0(0, 0);
    data_ov123_020dfb14->f3c = func_ov123_020c72a4(1, func_ov123_020b337c, 0, 0x6e);
    func_ov123_020b3834();
    func_ov123_020b3328();
    func_ov123_020ae09c(func_ov123_020b42cc);
}
