/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 gpiPeerStartConnect(void **, void *);
extern s32 gpiCheckSocketConnect(void **, s32, s32 *);
extern void gpiSetErrorString(void **, void *);
extern s32 gpiGetProfile(void **, s32, void **);
extern void gpiAppendStringToBuffer(void **, void *, void *);
extern void gpiAppendIntToBuffer(void **, void *, s32);
extern void DWCi_GsFree(void *);
extern s32 gpiCanFreeProfile(void *);
extern void gpiRemoveProfile(void **, void *);
extern s32 gpiRecvToBuffer(void **, s32, void *, s32 *, s32 *, void *);
extern void *strstr(void *, void *);
extern s32 strncmp(void *, void *, s32);
extern s32 gpiPeerGetSig(void **, void *);
extern void __msl_assertion_failed(void *, void *, s32, s32);
extern s32 gpiSendFromBuffer(void **, s32, void *, s32 *, s32, void *);

extern u8 data_ov123_020d63f8[];
extern u8 data_ov123_020d645c[];
extern u8 data_ov123_020d64fc[];
extern u8 data_ov123_020d654c[];
extern u8 data_ov123_020d6584[];
extern u8 data_ov123_020d658c[];
extern u8 data_ov123_020d6594[];
extern u8 data_ov123_020d659c[];
extern u8 data_ov123_020d65a4[];
extern u8 data_ov123_020d65b4[];
extern u8 data_ov123_020d65bc[];
extern u8 data_ov123_020d65c4[];
extern u8 data_ov123_020d65e8[];

s32 gpiProcessPeerInitiatingConnection(void **ctx, u8 *obj) {
    u8 *r5;
    u8 *p3;
    void *p;
    void *p4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    void *sp14;
    s32 st;
    s32 t;
    s32 r4;

    r5 = (u8 *) ctx[0];
    st = *(s32 *) obj;
    switch ((u32) (st - 0x65)) {
        case 0:
            break;
        case 1:
            t = gpiPeerStartConnect(ctx, obj);
            if (t != 0) {
                return t;
            }
            break;
        case 2:
            t = gpiCheckSocketConnect(ctx, *(s32 *) (obj + 8), &sp8);
            if (t != 0) {
                return t;
            }
            if (sp8 == 4) {
                gpiSetErrorString(ctx, data_ov123_020d645c);
                return 3;
            }
            if (sp8 != 3) {
                break;
            }
            r4 = 1;
            if (gpiGetProfile(ctx, *(s32 *) (obj + 0xc), &sp14) == 0) {
                gpiSetErrorString(ctx, data_ov123_020d645c);
                return 3;
            }
            gpiAppendStringToBuffer(ctx, obj + 0x28, data_ov123_020d658c);
            gpiAppendStringToBuffer(ctx, obj + 0x28, data_ov123_020d6594);
            gpiAppendIntToBuffer(ctx, obj + 0x28, *(s32 *) (r5 + 0x1a0));
            gpiAppendStringToBuffer(ctx, obj + 0x28, data_ov123_020d659c);
            gpiAppendStringToBuffer(ctx, obj + 0x28, r5 + 0x110);
            gpiAppendStringToBuffer(ctx, obj + 0x28, data_ov123_020d65a4);
            gpiAppendStringToBuffer(ctx, obj + 0x28, *(void **) ((u8 *) sp14 + 0x18));
            gpiAppendStringToBuffer(ctx, obj + 0x28, data_ov123_020d6584);
            p3 = *(u8 **) (r5 + 0x434);
            if (p3 != 0) {
                do {
                    if (*(s32 *) (p3 + 0xc) == *(s32 *) (obj + 0xc) && p3 != obj && *(s32 *) p3 <= 0x67) {
                        r4 = 0;
                    }
                    p3 = *(u8 **) (p3 + 0x3c);
                } while (p3 != 0);
            }
            if (r4 != 0) {
                DWCi_GsFree(*(void **) ((u8 *) sp14 + 0x18));
                *(void **) ((u8 *) sp14 + 0x18) = 0;
                if (gpiCanFreeProfile(sp14) != 0) {
                    gpiRemoveProfile(ctx, sp14);
                }
            }
            *(s32 *) obj = 0x68;
            break;
        case 3:
            t = gpiRecvToBuffer(ctx, *(s32 *) (obj + 8), obj + 0x18, &spC, &sp10, data_ov123_020d654c);
            if (t != 0) {
                return t;
            }
            p = strstr(*(void **) (obj + 0x18), data_ov123_020d6584);
            if (p == 0) {
                break;
            }
            *(u8 *) p = 0;
            p4        = *(void **) (obj + 0x18);
            if (strncmp(p4, data_ov123_020d65b4, 7) == 0) {
                *(s32 *) (obj + 0x14) = *(s32 *) (obj + 0x14) + 1;
                if (*(s32 *) (obj + 0x14) > 1) {
                    gpiSetErrorString(ctx, data_ov123_020d65c4);
                    return 3;
                }
                t = gpiPeerGetSig(ctx, obj);
                if (t != 0) {
                    return t;
                }
            } else if (strncmp(p4, data_ov123_020d65bc, 6) != 0) {
                gpiSetErrorString(ctx, data_ov123_020d65e8);
                return 3;
            }
            *(s32 *) obj          = 0x69;
            *(s32 *) (obj + 0x20) = 0;
            break;
        default:
            __msl_assertion_failed(data_ov123_020d64fc, data_ov123_020d63f8, 0, 0x9f);
            break;
    }
    if (*(s32 *) (obj + 0x30) > 0) {
        t = gpiSendFromBuffer(ctx, *(s32 *) (obj + 8), obj + 0x28, &sp10, 1, data_ov123_020d654c);
        if (sp10 != 0 || t != 0) {
            *(s32 *) obj = 0x6a;
        }
    }
    return 0;
}
