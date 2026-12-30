/* compiler: 1.2/sp3 */
/* near start: 4 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern u8 data_ov123_020da344[];
extern u8 data_ov123_020da358[];
extern u8 data_ov123_020da360[];

void gpiAppendStringToBuffer(void *a, void *b, void *c);
void gpiAppendIntToBuffer(void *a, void *b, s32 c);
void gpiSendFromBuffer(void *a, s32 b, void *c, void *d, s32 e, void *f);
void gsSocketShutdown(s32 a, s32 b);
void closesocket(s32 a);
void DWCi_GsFree(s32 a);
void gpiRemoveOperation(void *a, s32 b);
void gpiDestroyPeer(void *a, void *b);
s32 gpiProfileMap(void *a, void *b, s32 c);
void gpiDisconnectCleanupProfile(void);

void gpiDisconnect(u8 *self, s32 flag) {
    u8 *o;
    u32 buf[2];
    u8 *p;
    u8 *cur;
    s32 st;
    s32 t;

    o  = *(u8 **) self;
    st = *(s32 *) (o + 0x1d8);
    if (st == 4) {
        return;
    }
    if (st != 0) {
        if (flag != 0 && st == 3) {
            gpiAppendStringToBuffer(self, o + 0x1f4, data_ov123_020da344);
            gpiAppendIntToBuffer(self, o + 0x1f4, *(s32 *) (o + 0x198));
            gpiAppendStringToBuffer(self, o + 0x1f4, data_ov123_020da358);
        }
        gpiSendFromBuffer(self, *(s32 *) (o + 0x1d4), o + 0x1f4, buf, 1, data_ov123_020da360);
        if (*(s32 *) (o + 0x1d4) != -1) {
            gsSocketShutdown(*(s32 *) (o + 0x1d4), 2);
            closesocket(*(s32 *) (o + 0x1d4));
            *(s32 *) (o + 0x1d4) = -1;
        }
        if (*(s32 *) (o + 0x204) != -1) {
            gsSocketShutdown(*(s32 *) (o + 0x204), 2);
            closesocket(*(s32 *) (o + 0x204));
            *(s32 *) (o + 0x204) = -1;
        }
        *(s32 *) (o + 0x1d8) = 4;
        *(s32 *) (o + 0x19c) = 0;
        *(s32 *) (o + 0x1a0) = 0;
    } else {
        goto skip;
    }

skip:
    DWCi_GsFree(*(s32 *) (o + 0x1dc));
    *(s32 *) (o + 0x1dc) = 0;
    DWCi_GsFree(*(s32 *) (o + 0x1ec));
    *(s32 *) (o + 0x1ec) = 0;
    DWCi_GsFree(*(s32 *) (o + 0x1f4));
    *(s32 *) (o + 0x1f4) = 0;
    DWCi_GsFree(*(s32 *) (o + 0x440));
    *(s32 *) (o + 0x440) = 0;
    DWCi_GsFree(*(s32 *) (o + 0x450));
    *(s32 *) (o + 0x450) = 0;
    if ((t = *(s32 *) (o + 0x424)) != 0) {
        do {
            gpiRemoveOperation(self, t);
            t = *(s32 *) (o + 0x424);
        } while (t != 0);
    }
    *(s32 *) (o + 0x424) = 0;
    p                    = *(u8 **) (o + 0x434);
    if (p != 0) {
        do {
            cur = p;
            p   = *(u8 **) (p + 0x3c);
            gpiDestroyPeer(self, cur);
        } while (p != 0);
    }
    *(s32 *) (o + 0x434) = 0;
    do {
    } while (gpiProfileMap(self, (void *) gpiDisconnectCleanupProfile, 0) == 0);
}
