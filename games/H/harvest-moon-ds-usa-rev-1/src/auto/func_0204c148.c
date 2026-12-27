#include "m2c.h"
void func_020c5444(s32, const char *);
extern const char data_0218c7a0[];
extern const char data_0218c7a8[];
extern const char data_0218c7b0[];
extern const char data_0218c7bc[];
extern const char data_0218c7c8[];
extern const char data_0218c7d0[];
extern const char data_0218c7d8[];
extern const char data_0218c7e0[];
extern const char data_0218c7e8[];
struct G {
    u8 unk_00[0x8e60];
    u8 unk_8E5C;
};
extern struct G *data_021cba20;
void func_0204c148(s32 a, s32 b, s32 c) {
    u8 m = data_021cba20->unk_8E5C;
    if (m == 2) {
        func_020c5444(b, c == 0 ? data_0218c7a0 : data_0218c7a8);
    } else if (m == 3) {
        func_020c5444(b, c == 0 ? data_0218c7b0 : data_0218c7bc);
    } else if (m == 4) {
        func_020c5444(b, c == 0 ? data_0218c7c8 : data_0218c7d0);
    } else if (m == 5) {
        func_020c5444(b, c == 0 ? data_0218c7d8 : data_0218c7e0);
    } else if (m == 1) {
        func_020c5444(b, c == 0 ? data_0218c7c8 : data_0218c7e8);
    }
}
