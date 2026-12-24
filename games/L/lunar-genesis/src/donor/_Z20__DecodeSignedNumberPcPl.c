/* compiler: 1.2/sp2p3  */
/* _Z20__DecodeSignedNumberPcPl from children-of-mana/src/auto/_Z20__DecodeSignedNumberPcPl.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
void *_Z20__DecodeSignedNumberPcPl(void *arg0, s32 *arg1) {
    s8 temp_r3;
    u8 temp_ip;
    u8 temp_lr;

    temp_r3 = (*(s8 *) ((s8 *) (arg0) + (0)));
    if (!(temp_r3 & 1)) {
        *arg1 = temp_r3 >> 1;
        return arg0 + 1;
    }
    temp_lr = (*(u8 *) ((s8 *) (arg0) + (1)));
    if (!(temp_r3 & 2)) {
        *arg1 = temp_lr | ((temp_r3 >> 2) << 8);
        return arg0 + 2;
    }
    temp_ip = (*(u8 *) ((s8 *) (arg0) + (2)));
    if (!(temp_r3 & 4)) {
        *arg1 = temp_ip | (((temp_r3 >> 3) << 0x10) | (temp_lr << 8));
        return arg0 + 3;
    }
    *arg1 = (*(u8 *) ((s8 *) (arg0) + (3))) | (((temp_r3 >> 3) << 0x18) | (temp_lr << 0x10) | (temp_ip << 8));
    return arg0 + 4;
}
