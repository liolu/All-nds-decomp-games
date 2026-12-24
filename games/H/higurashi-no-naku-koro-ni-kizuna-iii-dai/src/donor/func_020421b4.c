/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212f58c from https://github.com/persecom/radiant-historia-decomp src/auto/main_0212E764.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
extern const s16 data_020d3170[], data_020d3370[], data_020d3570[], data_020d3770[];
extern u32 data_0210c9ac[3];
s32 func_02042198(void);
s32 func_020421b4(s8 *buf, s32 len, s16 *out1, s16 *out2, s16 *out3) {
    int i;
    s16 a, b, c;
    if (data_0210c9ac[1] == 0) {
        func_02042198();
    }
    *out1 = 0;
    *out2 = 0;
    *out3 = 0;
    if (!buf && len <= 0) {
        return 0;
    }
    a = data_020d3370[0];
    for (i = 0; i < len; i++) {
        a = data_020d3170[(a * data_020d3170[buf[i] + 128]) % 1024];
    }
    b = data_020d3570[0];
    for (i = 0; i < len; i++) {
        b = data_020d3170[(b * data_020d3170[buf[i] + 128]) % 1024];
    }
    c = data_020d3770[0];
    for (i = 0; i < len; i++) {
        c = data_020d3170[(c * data_020d3170[buf[i] + 128]) % 1024];
    }
    *out1 = a;
    *out2 = b;
    *out3 = c;
    return 0;
}
extern u32 data_0210c9ac[3];
