/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02030340 from battle-of-giants-dinosaurs/src/auto/func_02030340.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef char *va_list;
typedef struct {
    char *NextChar;
    int NullCharDetected;
} __InStrCtrl;
extern int func_020129fc(void *, int, int);
extern int func_02012a80(const char *, const char *, va_list);
extern int func_02011ca8(int (*ReadProc)(void *, int, int), void *ReadProcArg, const char *format_str, va_list arg,
                         int is_secure);
extern int func_020129fc(void *isc, int ch, int Action);
int func_02012a80(const char *restrict s, const char *restrict format, va_list arg) {
    __InStrCtrl isc;
    isc.NextChar = (char *) s;
    if ((s == 0) || (*isc.NextChar == '\0')) {
        return -1;
    }
    isc.NullCharDetected = 0;

    return func_02011ca8(&func_020129fc, (void *) &isc, format, arg, 0);
}
