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

char *func_ov123_020961e4(void *, const char *);
void func_ov123_02098908(char *);
s32 func_02026c4c(const char *);
s32 func_ov123_02096190(void *, const char *, char *, s32);
s32 func_ov123_02096150(void *, const char *, char *, s32);
s32 func_02026b84(const char *, char **, s32);
s32 func_02024c28(const char *);
extern Auth *data_ov123_020e1678;
extern s32 data_ov123_020e1674;
extern s32 errno;
extern const char data_ov123_020dbf8c[];
extern const char data_ov123_020dbf94[];
extern const char data_ov123_020dbfa0[];
extern const char data_ov123_020dbfac[];
extern const char data_ov123_020dbfb4[];
extern const char data_ov123_020dbfbc[];
extern const char data_ov123_020dbfc8[];
extern const char data_ov123_020dbfd4[];

s32 func_ov123_02094d64(void) {
    char *end;
    s32 code;
    s32 n;
    Auth *g;

    end = NULL;
    end = func_ov123_020961e4(data_ov123_020e1678->unk_1314, data_ov123_020dbf8c);
    if (end != NULL) {
        func_ov123_02098908(end);
    }
    end   = NULL;
    errno = 0;
    code  = func_02026c4c(func_ov123_020961e4(data_ov123_020e1678->unk_1314, data_ov123_020dbf94));
    if (errno == 0x22) {
        data_ov123_020e1678->unk_1008 = 0x4e85;
        return 12;
    }
    if (code != 200) {
        data_ov123_020e1678->unk_1008 = code + 0x59d8;
        return 0x12;
    }
    if (func_ov123_02096190(data_ov123_020e1678->unk_1314, data_ov123_020dbfa0, data_ov123_020e1678->unk_100c, 4) <= 0) {
        data_ov123_020e1678->unk_1008 = 0x4e85;
        return 14;
    }
    n = func_02026b84(data_ov123_020e1678->unk_100c, &end, 10);
    g = data_ov123_020e1678;
    if (end != g->unk_100c + func_02024c28(g->unk_100c)) {
        g->unk_1008 = 0x4e85;
        return 12;
    }
    g->unk_1008 = n + 0x4e20;
    if (n < 100) {
        data_ov123_020e1678->unk_1052[0] = 0;
        data_ov123_020e1678->unk_101f[0] = 0;
        data_ov123_020e1678->unk_117f[0] = 0;
        data_ov123_020e1678->unk_1010[0] = 0;
        data_ov123_020e1678->unk_1188[0] = 0;
        func_ov123_02096190(data_ov123_020e1678->unk_1314, data_ov123_020dbfac, data_ov123_020e1678->unk_1052, 0x12d);
        func_ov123_02096190(data_ov123_020e1678->unk_1314, data_ov123_020dbfb4, data_ov123_020e1678->unk_101f, 0x33);
        func_ov123_02096190(data_ov123_020e1678->unk_1314, data_ov123_020dbfbc, data_ov123_020e1678->unk_117f, 9);
        func_ov123_02096190(data_ov123_020e1678->unk_1314, data_ov123_020dbfc8, data_ov123_020e1678->unk_1010, 0xf);
        func_ov123_02096150(data_ov123_020e1678->unk_1314, data_ov123_020dbfd4, data_ov123_020e1678->unk_1188, 0x41);
        data_ov123_020e1678->unk_11b3 = 0;
        if (n != 40) {
            data_ov123_020e1674 = 1;
        } else {
            data_ov123_020e1674 = 2;
        }
    }
    return 0;
}
