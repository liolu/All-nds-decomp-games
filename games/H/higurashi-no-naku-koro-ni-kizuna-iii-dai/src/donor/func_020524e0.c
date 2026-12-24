/* compiler: 2.0/sp2p2  */
/* func_02031108 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02031108.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef long long s64;
extern void func_02052b64(void *self);
extern void func_02052568(void *self, int arg1, int arg2, s64 arg3, int arg5, int arg6);
extern s32 func_02052b40(void *self);
extern void func_02052b74(void *self);
void func_020524e0(void *self, int arg1, int arg2, s64 arg3, int arg5, int arg6, s32 *err) {
    func_02052b64(self);
    func_02052568(self, arg1, arg2, arg3, arg5, arg6);
    *err = func_02052b40(self);
    func_02052b74(self);
}
