/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 func_ov123_020c5468(s32);
extern s32 func_ov123_020bf4b4(void);
extern s32 func_ov123_020a9d94(void);
extern void func_ov123_020c4bc8();
extern void func_ov123_020aa2fc(void);
extern void func_ov123_020a9f34(void);
extern void func_ov123_020c447c(void *);
extern void func_ov123_020aa254(void *, void *);
extern void func_ov123_020c5f78(s32, s32);
extern void func_ov123_020ae088(s32, s32);
extern void func_ov123_020ae09c(void *);
extern u8 *func_ov123_020bf244(void);
extern void func_ov123_020ae04c(s32, s32);
extern void func_ov123_020b68d4(s32);
extern void func_ov123_020c6070(void *);
extern u8 GX_LoadOBJPltt;
extern u8 data_ov123_020d9990;
extern u8 data_ov123_020dfb50;
typedef struct {
    void *a;
    u32 b[3];
    u32 c[3];
    u8 pad[0x1d - 0x1c];
    u8 d;
} Ss;
extern Ss *data_ov123_020dfb54;
extern u8 func_ov123_020af694;
extern u8 func_ov123_020b8e2c;
extern u8 func_ov123_020bbfa4;
extern u8 func_ov123_020bd0fc;

void func_ov123_020bafc4(void) {
    u32 i;
    u32 j;

    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if (func_ov123_020bf4b4() == 0) {
        return;
    }
    if (func_ov123_020a9d94() == 0) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (data_ov123_020dfb54->b[i] != 0) {
            func_ov123_020c4bc8();
        }
    }
    for (j = 0; j < 3; j++) {
        if (data_ov123_020dfb54->c[j] != 0) {
            func_ov123_020c4bc8();
        }
    }
    func_ov123_020aa2fc();
    func_ov123_020a9f34();
    func_ov123_020c447c(data_ov123_020dfb54->a);
    func_ov123_020aa254(&data_ov123_020d9990, &GX_LoadOBJPltt);
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x14);
    if (data_ov123_020dfb54->d == 2) {
        func_ov123_020ae088(0, 0);
        func_ov123_020ae09c(&func_ov123_020af694);
    } else {
        switch (data_ov123_020dfb50) {
            default:
                break;
            case 0:
            case 1:
            case 2:
                func_ov123_020ae088(2, 0);
                if (func_ov123_020bf244()[0xE7] == 0xFF) {
                    func_ov123_020ae09c(&func_ov123_020bbfa4);
                } else {
                    func_ov123_020ae04c(0, 0);
                    func_ov123_020b68d4(0);
                    func_ov123_020ae09c(&func_ov123_020b8e2c);
                }
                break;
            case 3:
                func_ov123_020ae088(2, 1);
                func_ov123_020ae09c(&func_ov123_020bd0fc);
                break;
        }
    }
    func_ov123_020c6070(&data_ov123_020dfb54);
}
