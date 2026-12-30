/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 current_time(void);
void FIFORemove(void *, void *);
void SBServerParseQR2FullKeysSingle(void *, void *, s32);
void SBServerAddKeyValue(void *, void *, void *);
s32 NTSLengthSB(void *, s32);
extern void *sQr2RegisteredKeyList[];

void ParseSingleQR2Reply(u8 *engine, u8 *server, s8 *data, s32 dataLen) {
    s32 i;
    s32 len;
    s32 fl;

    if (*data != 0) {
        return;
    }
    data += 5;
    dataLen -= 5;
    fl = server[0x14] & 4;
    if (fl) {
        i = 0;
        if (*(s32 *) (engine + 0x40) > 0) {
            do {
                len = NTSLengthSB(data, dataLen);
                if (len < 0) {
                    break;
                }
                SBServerAddKeyValue(server, sQr2RegisteredKeyList[engine[0x2C + i]], data);
                i++;
                data += len;
                dataLen -= len;
            } while (i < *(s32 *) (engine + 0x40));
        }
        server[0x14] |= 0x41;
    } else {
        SBServerParseQR2FullKeysSingle(server, data, dataLen);
        server[0x14] |= 0x43;
    }
    server[0x14] &= 0xF3;
    *(u32 *) (server + 0x1C) = current_time() - *(u32 *) (server + 0x1C);
    FIFORemove(engine + 8, server);
    (*(void (**)(void *, s32, void *, s32))(engine + 0x44))(engine, 0, server, *(s32 *) (engine + 0x48));
}
