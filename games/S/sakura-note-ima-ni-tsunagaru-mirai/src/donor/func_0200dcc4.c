/* compiler: 2.0/sp1p5  */
/* OS_UnlockMutex from blue-dragon-awakened-shadow/src/auto/OS_UnlockMutex.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200d770(void *);
extern M2C_UNK func_0200ddf4(s32, void *);
extern s32 func_0200e9a4();
extern M2C_UNK func_0200e9b8(s32);
extern M2C_UNK data_020a5ef4;
void func_0200dcc4(void *arg0) {
    s32 temp = func_0200e9a4();
    s32 d    = (*( s32 *) ((s8 *) (&data_020a5ef4) + ( 4))) ;
    if ((*( s32 *) ((s8 *) (arg0) + ( 8))) == d) {
        s32 n                       = (*( s32 *) ((s8 *) (arg0) + ( 0xC))) - 1;
        (*( s32 *) ((s8 *) (arg0) + ( 0xC))) = n;
        if (n == 0) {
            func_0200ddf4(d, arg0);
            (*( s32 *) ((s8 *) (arg0) + ( 8))) = 0;
            func_0200d770(arg0);
        }
    }
    func_0200e9b8(temp);
}
