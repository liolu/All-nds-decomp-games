/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Ov123Sub {
    u8 pad[0x1c];
    s32 id;
} Ov123Sub;

typedef struct Ov123Ctx {
    s32 f0;
    s32 state;
    u8 pad8[0xc];
    void (*cb)(s32, s32, s32);
    s32 cbArg;
    Ov123Sub *sub;
    u8 pad20[0x10];
    s32 f30;
} Ov123Ctx;

typedef struct Ov123Msg {
    s32 err;
    s32 id;
} Ov123Msg;

extern Ov123Ctx *data_ov123_020e18d4;
extern char data_ov123_020dd368[];
extern s32 func_ov123_0209b45c(void);
s32 func_ov123_0209ccc8(s32, char *, char *);
s32 func_ov123_0209bbe4(s32);
s32 func_ov123_0209aa78(void);
s32 func_ov123_020a4210(s32);
s32 func_ov123_0209bce0(s32, s32);
s32 func_ov123_0207bd34(s32, s32, s32, s32, void *, s32);

void func_ov123_0209bacc(s32 a0, Ov123Msg *msg) {
    data_ov123_020e18d4->f30 = 0;
    if (msg->err != 0) {
        goto err;
    }
    if (data_ov123_020e18d4->state == 2) {
        if (data_ov123_020e18d4->sub->id == msg->id) {
            data_ov123_020e18d4->state = 5;
            if (func_ov123_0209bbe4(func_ov123_0209ccc8(1, data_ov123_020dd368, 0)) != 0) {
                return;
            }
            data_ov123_020e18d4->cb(0, msg->id, data_ov123_020e18d4->cbArg);
            if (func_ov123_0209aa78() != 0) {
                return;
            }
            if (func_ov123_020a4210(msg->id) != 0) {
                return;
            }
        } else {
            func_ov123_0209bce0(6, -0xea60);
        }
    } else if (data_ov123_020e18d4->state == 3) {
        if (func_ov123_0209bbe4(func_ov123_0207bd34(a0, msg->id, 0, 0, func_ov123_0209b45c, 0)) != 0) {
            return;
        }
    }
    return;
err:
    func_ov123_0209bbe4(msg->err);
}
