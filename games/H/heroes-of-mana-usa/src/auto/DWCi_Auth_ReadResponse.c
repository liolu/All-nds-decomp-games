/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x1008];
    s32 unk_1008;
    char unk_100c[4];
    char unk_1010[0xf];
    char unk_101f[0x33];
    char unk_1052[0x12d];
    char unk_117f[9];
    char unk_1188[0x2b];
    u8 unk_11b3;
    u8 unk_11b4[0x1314 - 0x11b4];
    void *unk_1314;
} Auth;

char *DWCi_Http_GetEntry(void *, const char *);
void DWCi_ParseServerDate(char *);
s32 atol(const char *);
s32 DWCi_Http_GetBase64Entry(void *, const char *, char *, s32);
s32 DWCi_Http_GetStringEntry(void *, const char *, char *, s32);
s32 strtol(const char *, char **, s32);
s32 strlen(const char *);
extern Auth *data_ov123_020e1658;
extern s32 data_ov123_020e1654;
extern s32 errno;
extern const char data_ov123_020dbf6c[];
extern const char data_ov123_020dbf74[];
extern const char data_ov123_020dbf80[];
extern const char data_ov123_020dbf8c[];
extern const char data_ov123_020dbf94[];
extern const char data_ov123_020dbf9c[];
extern const char data_ov123_020dbfa8[];
extern const char data_ov123_020dbfb4[];

s32 DWCi_Auth_ReadResponse(void) {
    char *end;
    s32 code;
    s32 n;
    Auth *g;

    end = NULL;
    end = DWCi_Http_GetEntry(data_ov123_020e1658->unk_1314, data_ov123_020dbf6c);
    if (end != NULL) {
        DWCi_ParseServerDate(end);
    }
    end   = NULL;
    errno = 0;
    code  = atol(DWCi_Http_GetEntry(data_ov123_020e1658->unk_1314, data_ov123_020dbf74));
    if (errno == 0x22) {
        data_ov123_020e1658->unk_1008 = 0x4e85;
        return 12;
    }
    if (code != 200) {
        data_ov123_020e1658->unk_1008 = code + 0x59d8;
        return 0x12;
    }
    if (DWCi_Http_GetBase64Entry(data_ov123_020e1658->unk_1314, data_ov123_020dbf80, data_ov123_020e1658->unk_100c, 4) <= 0) {
        data_ov123_020e1658->unk_1008 = 0x4e85;
        return 14;
    }
    n = strtol(data_ov123_020e1658->unk_100c, &end, 10);
    g = data_ov123_020e1658;
    if (end != g->unk_100c + strlen(g->unk_100c)) {
        g->unk_1008 = 0x4e85;
        return 12;
    }
    g->unk_1008 = n + 0x4e20;
    if (n < 100) {
        data_ov123_020e1658->unk_1052[0] = 0;
        data_ov123_020e1658->unk_101f[0] = 0;
        data_ov123_020e1658->unk_117f[0] = 0;
        data_ov123_020e1658->unk_1010[0] = 0;
        data_ov123_020e1658->unk_1188[0] = 0;
        DWCi_Http_GetBase64Entry(data_ov123_020e1658->unk_1314, data_ov123_020dbf8c, data_ov123_020e1658->unk_1052, 0x12d);
        DWCi_Http_GetBase64Entry(data_ov123_020e1658->unk_1314, data_ov123_020dbf94, data_ov123_020e1658->unk_101f, 0x33);
        DWCi_Http_GetBase64Entry(data_ov123_020e1658->unk_1314, data_ov123_020dbf9c, data_ov123_020e1658->unk_117f, 9);
        DWCi_Http_GetBase64Entry(data_ov123_020e1658->unk_1314, data_ov123_020dbfa8, data_ov123_020e1658->unk_1010, 0xf);
        DWCi_Http_GetStringEntry(data_ov123_020e1658->unk_1314, data_ov123_020dbfb4, data_ov123_020e1658->unk_1188, 0x41);
        data_ov123_020e1658->unk_11b3 = 0;
        if (n != 40) {
            data_ov123_020e1654 = 1;
        } else {
            data_ov123_020e1654 = 2;
        }
    }
    return 0;
}
