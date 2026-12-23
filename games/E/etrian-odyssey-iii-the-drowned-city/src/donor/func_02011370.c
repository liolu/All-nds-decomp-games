/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MATHi_SetOverlayTableMode from https://github.com/Project-Holon/aletheia src/game/arm9/dgt_sha1.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct MATHSHA1Context {
    u32 h[5];
    u8 block[64];
    u32 pool;
    union {
        struct {
            u32 blocks_low;
            u32 blocks_high;
        };
        unsigned long long length;
    };
} MATHSHA1Context;
typedef struct MATHSHA1Context MATHSHA1Context;
extern void func_020118e0(MATHSHA1Context *context);
extern int func_02011370(int flag);
extern int data_020f1430;
void func_020112b4(MATHSHA1Context *context);
extern void (*data_020e22c0)(MATHSHA1Context *context);
int func_02011370(int flag) {
    int prev = data_020f1430;

    data_020f1430 = flag;
    if (flag) {
        data_020e22c0 = func_020112b4;
    } else {
        data_020e22c0 = func_020118e0;
    }
    return prev;
}
