/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

typedef unsigned int u32;
typedef struct {
    u32 unk_00;
    u32 allocatedBits;
    u32 lockedChannels;
} UnkSndResourceState;
extern UnkSndResourceState data_021ae520;

/* func_020732ec from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_resource.c (license: none),
 * reused by tools/donor_match.py */
int func_02046e74(void) {
    int i;
    u32 bit = 1;

    for (i = 0; i < 8; i++) {
        if ((data_021ae520.allocatedBits & bit) == 0) {
            data_021ae520.allocatedBits |= bit;
            return i;
        }
        bit <<= 1;
    }
    return -1;
}
