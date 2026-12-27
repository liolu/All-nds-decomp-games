/* func_02152c64 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/Runtime/src/console_io.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long __file_handle;
extern int func_02152c64(__file_handle handle, unsigned char *buffer, int *count, void *ref);
// clang-format off
asm void func_02152c24(register void* c);
// clang-format on
int func_02152c64(__file_handle handle, unsigned char *buffer, int *count, void *ref) {
    unsigned long i, n;

    for (i = 0, n = *count; i < n; i++) {
        func_02152c24(&buffer[i]);
    }

    return 0;
}
