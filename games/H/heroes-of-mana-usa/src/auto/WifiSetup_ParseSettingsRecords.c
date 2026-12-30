/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern u32 sReceivedSettings[];
extern u8 sParsedSettings[];
extern u8 sReceivedKeys[];
extern u32 data_ov123_020e34ec[];

u8 *WifiSetup_NextRecord(u8 **, u8 *, s32 *, s32 *);
void *memcpy(void *dst, const void *src, u32 n);
s32 WifiSetup_ByteToHex(u8 *, s8);
void *memset(void *, s32, u32);

s32 WifiSetup_ParseSettingsRecords(u16 *packet) {
    u8 *end;
    s32 found;
    u8 *cursor;
    s32 type;
    s32 len;
    u8 *record;
    s32 i;
    u8 *dst2;
    u16 raw;

    cursor = (u8 *) packet + 8;
    found  = 0;
    raw    = *packet;
    end    = cursor + (u16) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
    while ((record = WifiSetup_NextRecord(&cursor, end, &type, &len)) != NULL) {
        switch (type) {
            case 0x201:
                __builtin__clear(sReceivedSettings, 0x20);
                memcpy(sReceivedSettings, record, len);
                found = 1;
                break;
            case 0x202:
                raw                                        = *(u16 *) record;
                *(u32 *) ((u8 *) sReceivedSettings + 0x2C) = (u16) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
                break;
            case 0x203:
                raw = *(u16 *) record;
                {
                    u16 v;
                    v = (u16) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
                    for (i = 0; i < 4; i++) {
                        *(u32 *) (sParsedSettings + i * 0x28 + 0x15C) = v;
                    }
                }
                break;
            case 0x204:
                raw = *(u16 *) record;
                {
                    u16 v;
                    v = (u16) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
                    for (i = 0; i < 4; i++) {
                        *(u32 *) (sParsedSettings + i * 0x28 + 0x160) = v;
                    }
                }
                break;
            case 0x205:
                raw                                        = *(u16 *) record;
                *(u32 *) ((u8 *) sReceivedSettings + 0x30) = (u16) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
                break;
            case 0x206:
            case 0x207:
            case 0x208:
            case 0x209:
                memset(sReceivedKeys + (type - 0x206) * 0x28, 0, 0x20);
                if (*(s32 *) ((u8 *) sReceivedSettings + 0x5C) == 1) {
                    dst2 = sReceivedKeys + (type - 0x206) * 0x28;
                    for (i = 0; i < len; i++) {
                        dst2 += WifiSetup_ByteToHex(dst2, *(s8 *) record++);
                    }
                } else {
                    memcpy(sReceivedKeys + (type - 0x206) * 0x28, record, len);
                }
                break;
            case 0x20A:
                __builtin__clear(data_ov123_020e34ec, 0x48);
                memcpy(data_ov123_020e34ec, record, len);
                break;
        }
    }
    return found;
}
