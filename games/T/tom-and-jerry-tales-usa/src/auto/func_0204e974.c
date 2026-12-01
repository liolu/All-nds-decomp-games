/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef struct {
    s32 clearImageBank;
    u32 texStartAddr;
    u32 texPlttStartAddr;
    s32 texPlttBank;
    u32 clearImageAddr;
    s32 texBank;
    u32 texStartAddr2;
    u32 texSize1;
} UnkGxLoad3dState;
extern UnkGxLoad3dState data_021b03bc;
extern const u16 data_02068538[16][3];
extern s32 func_0204ce70(void);

/* func_02003594 from projets/farm-frenzy/src/donor/func_02003594.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
void func_0204e974(void) {
    s32 bank                    = func_0204ce70();
    data_021b03bc.texBank       = bank;
    data_021b03bc.texStartAddr  = data_02068538[bank][0] << 12;
    data_021b03bc.texStartAddr2 = data_02068538[bank][1] << 12;
    data_021b03bc.texSize1      = data_02068538[bank][2] << 12;
}
