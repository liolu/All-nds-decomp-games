/* compiler: 2.0/sp2p2  */
/* func_02033f4c from valkyrie-profile-covenant-of-the-plume/src/auto/func_02033f4c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long long s64;
extern int func_020540a8(void *self, int id);
extern s64 func_02054438(void *self, int arg1, int index);
s64 func_0204905c(void *self, int arg1, int id) {
    int index = func_020540a8(self, id);

    if (index < 0) {
        return 0;
    }
    return func_02054438(self, arg1, index);
}
