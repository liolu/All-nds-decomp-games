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

char *func_ov123_02091fec(void *, const char *);
void func_ov123_020946e8(char *);
s32 func_020294c8(const char *);
s32 func_ov123_02091f98(void *, const char *, char *, s32);
s32 func_ov123_02091f58(void *, const char *, char *, s32);
s32 func_02029400(const char *, char **, s32);
s32 func_020274a4(const char *);
extern Auth *data_ov123_020dcb54;
extern s32 data_ov123_020dcb50;
extern s32 errno;
extern const char data_ov123_020d780c[];
extern const char data_ov123_020d7814[];
extern const char data_ov123_020d7820[];
extern const char data_ov123_020d782c[];
extern const char data_ov123_020d7834[];
extern const char data_ov123_020d783c[];
extern const char data_ov123_020d7848[];
extern const char data_ov123_020d7854[];

s32 func_ov123_02090b6c(void) {
    char *end;
    s32 code;
    s32 n;
    Auth *g;

    end = NULL;
    end = func_ov123_02091fec(data_ov123_020dcb54->unk_1314, data_ov123_020d780c);
    if (end != NULL) {
        func_ov123_020946e8(end);
    }
    end   = NULL;
    errno = 0;
    code  = func_020294c8(func_ov123_02091fec(data_ov123_020dcb54->unk_1314, data_ov123_020d7814));
    if (errno == 0x22) {
        data_ov123_020dcb54->unk_1008 = 0x4e85;
        return 12;
    }
    if (code != 200) {
        data_ov123_020dcb54->unk_1008 = code + 0x59d8;
        return 0x12;
    }
    if (func_ov123_02091f98(data_ov123_020dcb54->unk_1314, data_ov123_020d7820, data_ov123_020dcb54->unk_100c, 4) <= 0) {
        data_ov123_020dcb54->unk_1008 = 0x4e85;
        return 14;
    }
    n = func_02029400(data_ov123_020dcb54->unk_100c, &end, 10);
    g = data_ov123_020dcb54;
    if (end != g->unk_100c + func_020274a4(g->unk_100c)) {
        g->unk_1008 = 0x4e85;
        return 12;
    }
    g->unk_1008 = n + 0x4e20;
    if (n < 100) {
        data_ov123_020dcb54->unk_1052[0] = 0;
        data_ov123_020dcb54->unk_101f[0] = 0;
        data_ov123_020dcb54->unk_117f[0] = 0;
        data_ov123_020dcb54->unk_1010[0] = 0;
        data_ov123_020dcb54->unk_1188[0] = 0;
        func_ov123_02091f98(data_ov123_020dcb54->unk_1314, data_ov123_020d782c, data_ov123_020dcb54->unk_1052, 0x12d);
        func_ov123_02091f98(data_ov123_020dcb54->unk_1314, data_ov123_020d7834, data_ov123_020dcb54->unk_101f, 0x33);
        func_ov123_02091f98(data_ov123_020dcb54->unk_1314, data_ov123_020d783c, data_ov123_020dcb54->unk_117f, 9);
        func_ov123_02091f98(data_ov123_020dcb54->unk_1314, data_ov123_020d7848, data_ov123_020dcb54->unk_1010, 0xf);
        func_ov123_02091f58(data_ov123_020dcb54->unk_1314, data_ov123_020d7854, data_ov123_020dcb54->unk_1188, 0x41);
        data_ov123_020dcb54->unk_11b3 = 0;
        if (n != 40) {
            data_ov123_020dcb50 = 1;
        } else {
            data_ov123_020dcb50 = 2;
        }
    }
    return 0;
}
