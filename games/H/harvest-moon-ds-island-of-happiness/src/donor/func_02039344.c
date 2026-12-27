/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0214d9a0 from harvest-moon-ds/src/auto/func_0214d9a0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long __file_handle;
extern int func_02039344(__file_handle handle, unsigned char *buffer, int *count, void *ref);
// clang-format off
extern asm void func_020392bc(register void* c);
// clang-format on
int func_02039344(__file_handle handle, unsigned char *buffer, int *count, void *ref) {
    unsigned long i, n;

    for (i = 0, n = *count; i < n; i++) {
        func_020392bc(&buffer[i]);
    }

    return 0;
}
