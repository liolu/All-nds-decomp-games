/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0xb4];
    s32 unk_b4;
} Sub;

typedef struct {
    void *unk_0;
    u8 unk_4[0xc];
    Sub *unk_10;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    u8 unk_18[2];
    u16 unk_1a;
    s32 unk_1c;
    s32 unk_20;
    u8 unk_24[0x1a0 - 0x24];
    s32 unk_1a0;
    u8 unk_1a4[5];
    u8 unk_1a9;
    u8 unk_1aa[0x200 - 0x1aa];
    s32 unk_200;
    s32 unk_204;
    s32 unk_208;
} Ctx;

typedef struct {
    u8 unk_0;
    u8 unk_1;
} Flg;

Ctx *DWCi_GetMatchWork(void);
s32 gpIsBuddy(void *, s32);
s32 DWCi_IsFriendProfile(s32);
void qr2_send_statechanged(Sub *);
void DWCi_CancelReservation(s32);
s32 DWCi_HandleMatchCommandError(void);
extern Flg data_ov123_020dcdc0;

s32 DWCi_CheckResvCommand(s32 id, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 r;

    switch (DWCi_GetMatchWork()->unk_15) {
        case 1:
            if (gpIsBuddy(DWCi_GetMatchWork()->unk_0, id) == 0) {
                r = 0xff;
                break;
            }
            if (DWCi_IsFriendProfile(id) == 0) {
                r = 3;
                break;
            }
        case 0:
            if (a3 != DWCi_GetMatchWork()->unk_15 || DWCi_GetMatchWork()->unk_1a9 != 0 ||
                DWCi_GetMatchWork()->unk_14 == DWCi_GetMatchWork()->unk_16 ||
                (DWCi_GetMatchWork()->unk_17 != 0 && DWCi_GetMatchWork()->unk_20 == DWCi_GetMatchWork()->unk_200)) {
                r = 3;
                if (DWCi_GetMatchWork()->unk_15 == 0 && DWCi_GetMatchWork()->unk_10->unk_b4 == 0 &&
                    DWCi_GetMatchWork()->unk_17 != 0 && DWCi_GetMatchWork()->unk_20 == DWCi_GetMatchWork()->unk_200) {
                    qr2_send_statechanged(DWCi_GetMatchWork()->unk_10);
                }
                break;
            }
            if ((DWCi_GetMatchWork()->unk_1a0 != 3 && DWCi_GetMatchWork()->unk_1a0 != 4) ||
                (DWCi_GetMatchWork()->unk_1c == 0 && DWCi_GetMatchWork()->unk_1a == 0) || (a1 == 0 && a2 == 0)) {
                r = 4;
                break;
            }
            if (DWCi_GetMatchWork()->unk_204 != 0) {
                if (id == DWCi_GetMatchWork()->unk_204) {
                    if (a4 != 0 || (DWCi_GetMatchWork()->unk_200 < id && id != DWCi_GetMatchWork()->unk_208)) {
                        r = 2;
                    } else {
                        r = 0xff;
                    }
                } else if (a4 != 0 || (DWCi_GetMatchWork()->unk_200 < id && DWCi_GetMatchWork()->unk_208 == 0)) {
                    DWCi_CancelReservation(DWCi_GetMatchWork()->unk_204);
                    if (DWCi_HandleMatchCommandError() != 0) {
                        return 0xff;
                    }
                    r = 2;
                } else {
                    r = 3;
                }
            } else {
                r = 2;
            }
            break;
        case 2:
            if (gpIsBuddy(DWCi_GetMatchWork()->unk_0, id) == 0) {
                r = 0xff;
            } else if (a3 != 3 || DWCi_GetMatchWork()->unk_14 == DWCi_GetMatchWork()->unk_16) {
                r = 3;
            } else if (data_ov123_020dcdc0.unk_0 == 1 && data_ov123_020dcdc0.unk_1 == 1) {
                r = 0x13;
            } else if (DWCi_GetMatchWork()->unk_1a0 != 10 ||
                       (DWCi_GetMatchWork()->unk_1c == 0 && DWCi_GetMatchWork()->unk_1a == 0) || (a1 == 0 && a2 == 0)) {
                r = 4;
            } else {
                r = 2;
            }
            break;
    }
    return r;
}
