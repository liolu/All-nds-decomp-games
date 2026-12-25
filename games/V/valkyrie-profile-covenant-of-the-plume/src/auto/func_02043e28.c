/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02133cd8 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02133134.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
s32 func_02043978(void *arg0);
s32 func_02043e00(u8 *arg0);
s32 func_02043e28(u8 *arg0, s32 arg1) {
    if (arg0 == ((void *) 0)) {
        return 0;
    }
    switch (arg1) {
        case 0x12c:
            return *(s32 *) (arg0 + 8);
        case 0x12d:
            return 0;
        case 0x12e:
            return *(s32 *) (arg0 + 8);
        case 0xc8:
            return 0;
        case 0xc9:
            return func_02043e00(arg0);
        case 0xca:
            return 0;
        case 0xcb:
            return func_02043978(arg0);
        case 0xcc:
            return 0;
        case 0xcd:
            return func_02043978(arg0);
        case 0x12b:
            return 0;
        case 0x258:
            return 1;
        case 0x190:
            return 0;
        default:
            return -1;
    }
}
