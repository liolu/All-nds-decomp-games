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

extern u8 data_ov123_020dab78[];
extern u8 data_ov123_020dabdc[];
extern u8 data_ov123_020dac7c[];
extern u8 kGpPeerTag[];
extern u8 kGpKeyFinal2[];
extern u8 kGpKeyAuth[];
extern u8 kGpKeyPid2[];
extern u8 kGpKeyNick2[];
extern u8 kGpKeySig2[];
extern u8 kGpKeyAnack[];
extern u8 kGpKeyAack[];
extern u8 data_ov123_020dad44[];
extern u8 data_ov123_020dad68[];

s32 gpiProcessPeerInitiatingConnection(void **connection, u8 *peer) {
    u8 *iconnection;
    u8 *other;
    void *terminator;
    void *data;
    s32 socketState;
    s32 bytesRead;
    s32 connClosed;
    void *profile;
    s32 state;
    s32 result;
    s32 canFree;

    iconnection = (u8 *) connection[0];
    state       = *(s32 *) peer;
    switch ((u32) (state - 0x65)) {
        case 0:
            break;
        case 1:
            result = gpiPeerStartConnect(connection, peer);
            if (result != 0) {
                return result;
            }
            break;
        case 2:
            result = gpiCheckSocketConnect(connection, *(s32 *) (peer + 8), &socketState);
            if (result != 0) {
                return result;
            }
            if (socketState == 4) {
                gpiSetErrorString(connection, data_ov123_020dabdc);
                return 3;
            }
            if (socketState != 3) {
                break;
            }
            canFree = 1;
            if (gpiGetProfile(connection, *(s32 *) (peer + 0xc), &profile) == 0) {
                gpiSetErrorString(connection, data_ov123_020dabdc);
                return 3;
            }
            gpiAppendStringToBuffer(connection, peer + 0x28, kGpKeyAuth);
            gpiAppendStringToBuffer(connection, peer + 0x28, kGpKeyPid2);
            gpiAppendIntToBuffer(connection, peer + 0x28, *(s32 *) (iconnection + 0x1a0));
            gpiAppendStringToBuffer(connection, peer + 0x28, kGpKeyNick2);
            gpiAppendStringToBuffer(connection, peer + 0x28, iconnection + 0x110);
            gpiAppendStringToBuffer(connection, peer + 0x28, kGpKeySig2);
            gpiAppendStringToBuffer(connection, peer + 0x28, *(void **) ((u8 *) profile + 0x18));
            gpiAppendStringToBuffer(connection, peer + 0x28, kGpKeyFinal2);
            other = *(u8 **) (iconnection + 0x434);
            if (other != 0) {
                do {
                    if (*(s32 *) (other + 0xc) == *(s32 *) (peer + 0xc) && other != peer && *(s32 *) other <= 0x67) {
                        canFree = 0;
                    }
                    other = *(u8 **) (other + 0x3c);
                } while (other != 0);
            }
            if (canFree != 0) {
                DWCi_GsFree(*(void **) ((u8 *) profile + 0x18));
                *(void **) ((u8 *) profile + 0x18) = 0;
                if (gpiCanFreeProfile(profile) != 0) {
                    gpiRemoveProfile(connection, profile);
                }
            }
            *(s32 *) peer = 0x68;
            break;
        case 3:
            result = gpiRecvToBuffer(connection, *(s32 *) (peer + 8), peer + 0x18, &bytesRead, &connClosed, kGpPeerTag);
            if (result != 0) {
                return result;
            }
            terminator = strstr(*(void **) (peer + 0x18), kGpKeyFinal2);
            if (terminator == 0) {
                break;
            }
            *(u8 *) terminator = 0;
            data               = *(void **) (peer + 0x18);
            if (strncmp(data, kGpKeyAnack, 7) == 0) {
                *(s32 *) (peer + 0x14) += 1;
                if (*(s32 *) (peer + 0x14) > 1) {
                    gpiSetErrorString(connection, data_ov123_020dad44);
                    return 3;
                }
                result = gpiPeerGetSig(connection, peer);
                if (result != 0) {
                    return result;
                }
            } else if (strncmp(data, kGpKeyAack, 6) != 0) {
                gpiSetErrorString(connection, data_ov123_020dad68);
                return 3;
            }
            *(s32 *) peer          = 0x69;
            *(s32 *) (peer + 0x20) = 0;
            break;
        default:
            __msl_assertion_failed(data_ov123_020dac7c, data_ov123_020dab78, 0, 0x9f);
            break;
    }
    if (*(s32 *) (peer + 0x30) > 0) {
        result = gpiSendFromBuffer(connection, *(s32 *) (peer + 8), peer + 0x28, &connClosed, 1, kGpPeerTag);
        if (connClosed != 0 || result != 0) {
            *(s32 *) peer = 0x6a;
        }
    }
    return 0;
}
