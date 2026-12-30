typedef unsigned int u32;
typedef struct S {
    u32 flag;
    u32 a;
    u32 b;
    u32 c;
} S;
extern S data_ov123_020dfc80;
extern u32 data_ov123_020dfc84;
u32 *WifiSetupStatic_GetRoot(void) {
    if (!(data_ov123_020dfc80.flag & 1)) {
        data_ov123_020dfc80.a = 0;
        data_ov123_020dfc80.b = 0;
        data_ov123_020dfc80.c = 0;
        data_ov123_020dfc80.flag |= 1;
    }
    return &data_ov123_020dfc84;
}
