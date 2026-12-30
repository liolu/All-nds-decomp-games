#include "m2c.h"

s32 DWCi_SetMatchState(s32);
void *DWCi_GetMatchWork();
s32 DWCi_GetPeerAidBitmap(s32);
s32 DWCi_SendMatchSynPacket(u8, s32);
s32 DWCi_AdvanceJoin(s32);

void DWCi_ProcessMatchSynPacket(u8 aid, s32 command, void *data) {
    s32 synLag;
    s32 peerBitmap;
    s32 i;
    u8 value;
    void *work;
    void *work2;
    void *work3;

    switch (command) {                                 /* irregular */
        case 2:
            if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x1A0) == 1) {
                if (M2C_FIELD(data, u8 *, 0) == 1) {
                    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) = 0;
                }
                value                                                 = M2C_FIELD(data, u8 *, 1);
                M2C_FIELD((DWCi_GetMatchWork() + value), u8 *, 0x2D0) = (u8) M2C_FIELD(data, u8 *, 2);
                work2                                                 = DWCi_GetMatchWork();
                M2C_FIELD((work2 + (value * 4)), s32 *, 0xF4)         = M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x200);
                if ((M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 0) || (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 1)) {
                    work3                        = DWCi_GetMatchWork();
                    M2C_FIELD(work3, u8 *, 0x16) = (u8) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD);
                }
                M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1AD) = 0;
                DWCi_SetMatchState(9);
            }
            DWCi_SendMatchSynPacket(aid, 3);
            return;
        case 3:
            if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x1A0) == 0x10) {
                work = DWCi_GetMatchWork();
                M2C_FIELD(work, s32 *, 0x1D4) |= 1 << aid;
                synLag = M2C_FIELD(data, u8 *, 0) | (M2C_FIELD(data, u8 *, 1) << 8);
                if (synLag > (s32) M2C_FIELD(DWCi_GetMatchWork(), u16 *, 0x1B0)) {
                    M2C_FIELD(DWCi_GetMatchWork(), s16 *, 0x1B0) = (s16) synLag;
                }
                peerBitmap = DWCi_GetPeerAidBitmap(0);
                if (peerBitmap != M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x1D4)) {
                    return;
                }
                i = 1;
                if ((s32) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) >= 1) {
                    do {
                        DWCi_SendMatchSynPacket(M2C_FIELD((DWCi_GetMatchWork() + i), u8 *, 0x2D0), 4);
                        i += 1;
                    } while (i <= M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD));
                }
                DWCi_SetMatchState(0x11);
                return;
            }
            DWCi_SendMatchSynPacket(aid, 4);
            return;
        case 4:
            if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x1A0) != 9) {
                return;
            }
            DWCi_AdvanceJoin(4);
            return;
    }
}
