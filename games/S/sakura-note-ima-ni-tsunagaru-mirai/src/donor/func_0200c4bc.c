/* compiler: 2.0/sp1p5  */
/* GXS_EndLoadOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GXS_EndLoadOBJExtPltt.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0200a8e4(M2C_UNK);
extern void func_0200efd8(M2C_UNK);
extern s32 data_02092e18;
extern M2C_UNK data_020a5e30;
void func_0200c4bc(void) {
    if (data_02092e18 != -1) {
        func_0200efd8(data_02092e18);
    }
    func_0200a8e4((*( s32 *) ((s8 *) (&data_020a5e30) + ( 0x18))) );
    (*( s32 *) ((s8 *) (&data_020a5e30) + ( 0x18))) = 0;
}
