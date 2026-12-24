/* compiler: 2.0/sp1p5  */
/* SND_SetWaveDataAddress from blue-dragon-awakened-shadow/src/auto/SND_SetWaveDataAddress.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z15CleanCacheRangePKvj(s32, M2C_UNK);
extern M2C_UNK func_02006f18();
extern M2C_UNK func_02006f2c();
void func_02007bd8(s32 arg0, s32 arg1, s32 arg2) {
    func_02006f18();
    (*(s32 *) ((s8 *) ((arg0 + (arg1 * 4))) + (0x3C))) = arg2;
    _Z15CleanCacheRangePKvj(arg0 + 0x3C + (arg1 * 4), 4);
    func_02006f2c();
}
