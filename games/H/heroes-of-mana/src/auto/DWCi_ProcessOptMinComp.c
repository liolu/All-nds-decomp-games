/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

s64 OS_GetTick(void);
Ov123Ctx *DWCi_GetMatchWork(void);
void DWCi_SetMatchState(s32);
s32 DWCi_GetPeerAidBitmap(s32);
void DWCi_InitOptMinCompParam(s32);
void DWCi_CloseAllConnectionsByTimeout(void);
void DWCi_RestartMatching(s32);
void DWCi_AdvanceJoin(s32);
void DWCi_SendReservationToNextFriend(s32, s32, s32);
s32 DWCi_CancelReservation(s32);
s32 DWCi_SendMatchCommand(s32, s32, s32, s32, s32, s32);
s32 DWCi_HandleMatchCommandError(s32);

void DWCi_ProcessOptMinComp(void) {
    Ov123Timer *t;
    s32 mask;
    u8 n;
    s32 i;

    if (data_ov123_020e18e0 == NULL) {
        return;
    }
    if (data_ov123_020e18e0->on == 0) {
        return;
    }
    if (DWCi_GetMatchWork()->f15 == 2) {
        return;
    }
    if (DWCi_GetMatchWork()->f15 == 3) {
        return;
    }
    if (DWCi_GetMatchWork()->f1a0 == 0x13) {
        mask = DWCi_GetPeerAidBitmap(0);
        t    = data_ov123_020e18e0;
        if (t->w8 == mask) {
            if (t->wc == mask) {
                DWCi_GetMatchWork()->f16  = DWCi_GetMatchWork()->d;
                DWCi_GetMatchWork()->f1a4 = DWCi_GetMatchWork()->d - 1;
                DWCi_AdvanceJoin(0);
                return;
            }
            t->t18 = OS_GetTick();
            t->w8  = 0;
            if (DWCi_GetMatchWork()->f15 == 0) {
                DWCi_SetMatchState(3);
                DWCi_GetMatchWork()->fe8 = 2;
                DWCi_GetMatchWork()->fec = OS_GetTick();
                return;
            }
            DWCi_SetMatchState(4);
            DWCi_SendReservationToNextFriend(1, 0, 0);
            return;
        }
        n = t->b2;
        if ((u64) ((OS_GetTick() - t->t18) * 64) / 0x82EA < n * 6000) {
            return;
        }
        if (n > 5) {
            DWCi_InitOptMinCompParam(1);
            DWCi_CloseAllConnectionsByTimeout();
            DWCi_RestartMatching(1);
            return;
        }
        for (i = 1; i <= DWCi_GetMatchWork()->d; i++) {
            if ((data_ov123_020e18e0->w8 & (1 << DWCi_GetMatchWork()->f2d0[(u32) i])) == 0) {
                if (DWCi_HandleMatchCommandError(DWCi_SendMatchCommand(0x11, DWCi_GetMatchWork()->ff4[i],
                                                                       DWCi_GetMatchWork()->f24[i],
                                                                       DWCi_GetMatchWork()->fa4[i], 0, 0)) != 0) {
                    return;
                }
            }
        }
        data_ov123_020e18e0->b2++;
        return;
    }
    if (DWCi_GetMatchWork()->f1a0 != 4 && DWCi_GetMatchWork()->f1a0 != 3) {
        return;
    }
    t = data_ov123_020e18e0;
    if (DWCi_GetMatchWork()->d < t->b1 - 1) {
        return;
    }
    if ((t->b2 == 0 && (t = data_ov123_020e18e0, (u64) ((OS_GetTick() - t->t10) * 64) / 0x82EA >= t->w4)) ||
        (t->b2 != 0 && (t = data_ov123_020e18e0, (u64) ((OS_GetTick() - t->t18) * 64) / 0x82EA >= t->w4 >> 2))) {
        if (DWCi_GetMatchWork()->f204 != 0) {
            if (DWCi_HandleMatchCommandError(DWCi_CancelReservation(DWCi_GetMatchWork()->f204)) != 0) {
                return;
            }
        }
        DWCi_SetMatchState(0x13);
        for (i = 1; i <= DWCi_GetMatchWork()->d; i++) {
            if (DWCi_HandleMatchCommandError(DWCi_SendMatchCommand(
                    0x11, DWCi_GetMatchWork()->ff4[i], DWCi_GetMatchWork()->f24[i], DWCi_GetMatchWork()->fa4[i], 0, 0)) != 0) {
                return;
            }
        }
        t      = data_ov123_020e18e0;
        t->t18 = OS_GetTick();
        t->b2  = 1;
    }
}
