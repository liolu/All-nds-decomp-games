/* compiler: 2.0/sp1p5  */
/* OS_TryLockMutex from blue-dragon-awakened-shadow/src/auto/OS_TryLockMutex.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200ddd0(s32, void *);
extern s32 func_0200e9a4();
extern M2C_UNK func_0200e9b8(s32);
extern M2C_UNK data_020a5ef4;
s32 func_0200dd5c(void *arg0) {
    s32 state;
    s32 r2;
    s32 d;
    s32 ret;

    state = func_0200e9a4();
    r2    = (*( s32 *) ((s8 *) (arg0) + ( 8))) ;
    d     = (*( s32 *) ((s8 *) (&data_020a5ef4) + ( 4))) ;
    if (r2 == 0) {
        (*( s32 *) ((s8 *) (arg0) + ( 8))) = d;
        (*( s32 *) ((s8 *) (arg0) + ( 0xC))) = (s32) ((*( s32 *) ((s8 *) (arg0) + ( 0xC))) + 1);
        func_0200ddd0(d, arg0);
        ret = 1;
    } else if (r2 != d) {
        ret = 0;
    } else {
        ret                         = 1;
        (*( s32 *) ((s8 *) (arg0) + ( 0xC))) = (s32) ((*( s32 *) ((s8 *) (arg0) + ( 0xC))) + 1);
    }
    func_0200e9b8(state);
    return ret;
}
