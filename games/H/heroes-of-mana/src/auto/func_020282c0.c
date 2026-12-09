/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed char s8;
typedef signed short int s16;
typedef signed long s32;
typedef unsigned long long int u64;
typedef signed long long int s64;
typedef char *va_list;
typedef unsigned short wchar_t;
typedef struct Format {
    u8 justify;
    u8 sign;
    u8 precisionSet;
    u8 alternate;
    u8 length;
    u8 pad;
    wchar_t conversion;
    int width;
    int precision;
} Format;
typedef struct OutputWorkspace {
    Format info;
    wchar_t buffer[512];
} OutputWorkspace;
typedef int (*Writer)(void *context, const wchar_t *data, u32 count);
extern const wchar_t data_020360ec[];
extern const char data_020360f0[];
extern wchar_t *func_02028cc4(const wchar_t *, wchar_t);
extern u32 func_02028c88(const wchar_t *);
extern wchar_t *func_02026d0c(const wchar_t *, va_list *, Format *);
extern wchar_t *func_02027284(long num, wchar_t *end, Format f);
extern wchar_t *func_020274d4(u64 value, wchar_t *end, Format f);
extern wchar_t *func_02027c74(double x, wchar_t *end, Format f);
extern wchar_t *func_020277b8(double x, wchar_t *end, Format f);
extern wchar_t *func_02026ce4(const wchar_t *, wchar_t, u32);
extern void *func_02021398(const void *, int, u32);
extern u32 func_02024c28(const char *);
extern int func_02021218(wchar_t *, const char *, u32);
extern int func_02021194(wchar_t *, const char *, u32);
static inline wchar_t *Small(s32 n, wchar_t *end, const Format *f) {
    return func_02027284(n, end, *f);
}
static inline wchar_t *Large(u64 n, wchar_t *end, const Format *f) {
    return func_020274d4(n, end, *f);
}
int func_020282c0(Writer write, void *context, const wchar_t *format, va_list ap) {
    int count = 0;
    OutputWorkspace workspace;
    wchar_t padding = ' ';
    wchar_t space;
    char ch;
    s64 wide;
    const wchar_t *percent;
    int field;
    int length;
    register int number;
    register wchar_t *text;
    double value;
    if (!*format) {
        goto done;
    }
    do {
        percent = func_02028cc4(format, '%');
        if (!percent) {
            length = func_02028c88(format);
            count += length;
            if (length && !write(context, format, length)) {
                return -1;
            }
            break;
        }
        length = percent - format;
        count += length;
        if (length && !write(context, format, length)) {
            return -1;
        }
        format = func_02026d0c(percent, &ap, &workspace.info);
        switch (workspace.info.conversion) {
            case 'd':
            case 'i':
                if (workspace.info.length == 3) {
                    ap += 4;
                    number = *(long *) (ap - 4);
                } else if (workspace.info.length == 4) {
                    ap += 8;
                    wide = *(s64 *) (ap - 8);
                } else if (workspace.info.length == 6) {
                    ap += 8;
                    wide = *(s64 *) (ap - 8);
                } else if (workspace.info.length == 7) {
                    ap += 4;
                    number = *(s32 *) (ap - 4);
                } else if (workspace.info.length == 8) {
                    ap += 4;
                    number = *(u32 *) (ap - 4);
                } else {
                    ap += 4;
                    number = *(int *) (ap - 4);
                }
                if (workspace.info.length == 2) {
                    number = (s16) number;
                }
                if (workspace.info.length == 4 || workspace.info.length == 6) {
                    text = Large(wide, workspace.buffer + 512, &workspace.info);
                    if (!text) {
                        goto invalid;
                    }
                } else {
                    text = Small(number, workspace.buffer + 512, &workspace.info);
                    if (!text) {
                        goto invalid;
                    }
                }
                length = workspace.buffer + 511 - text;
                break;
            case 'o':
            case 'u':
            case 'x':
            case 'X':
                if (workspace.info.length == 3) {
                    ap += 4;
                    number = *(unsigned long *) (ap - 4);
                } else if (workspace.info.length == 4) {
                    ap += 8;
                    wide = *(u64 *) (ap - 8);
                } else if (workspace.info.length == 6) {
                    ap += 8;
                    wide = *(u64 *) (ap - 8);
                } else if (workspace.info.length == 7) {
                    ap += 4;
                    number = *(s32 *) (ap - 4);
                } else if (workspace.info.length == 8) {
                    ap += 4;
                    number = *(u32 *) (ap - 4);
                } else {
                    ap += 4;
                    number = *(unsigned int *) (ap - 4);
                }
                if (workspace.info.length == 2) {
                    number = (u16) number;
                }
                if (workspace.info.length == 4 || workspace.info.length == 6) {
                    text = Large(wide, workspace.buffer + 512, &workspace.info);
                    if (!text) {
                        goto invalid;
                    }
                } else {
                    text = Small(number, workspace.buffer + 512, &workspace.info);
                    if (!text) {
                        goto invalid;
                    }
                }
                length = workspace.buffer + 511 - text;
                break;
            case 'f':
            case 'F':
            case 'e':
            case 'E':
            case 'g':
            case 'G':
                if (workspace.info.length == 9) {
                    ap += 8;
                    value = *(long double *) (ap - 8);
                } else {
                    ap += 8;
                    value = *(double *) (ap - 8);
                }
                text = func_02027c74(value, workspace.buffer + 512, workspace.info);
                if (!text) {
                    goto invalid;
                }
                length = workspace.buffer + 511 - text;
                break;
            case 'a':
            case 'A':
                if (workspace.info.length == 9) {
                    ap += 8;
                    value = *(long double *) (ap - 8);
                } else {
                    ap += 8;
                    value = *(double *) (ap - 8);
                }
                text = func_020277b8(value, workspace.buffer + 512, workspace.info);
                if (!text) {
                    goto invalid;
                }
                length = workspace.buffer + 511 - text;
                break;
            case 's':
                if (workspace.info.length == 5) {
                    ap += 4;
                    text = *(wchar_t **) (ap - 4);
                    if (!text) {
                        text = (wchar_t *) data_020360ec;
                    }
                    if (workspace.info.alternate) {
                        length = (u8) *text++;
                        if (workspace.info.precisionSet && length > workspace.info.precision) {
                            length = workspace.info.precision;
                        }
                    } else if (workspace.info.precisionSet) {
                        const wchar_t *end;
                        length = workspace.info.precision;
                        end    = func_02026ce4(text, 0, length);
                        if (end) {
                            length = end - text;
                        }
                    } else {
                        length = func_02028c88(text);
                    }
                } else {
                    const char *mbs;
                    int n;
                    ap += 4;
                    mbs = *(const char **) (ap - 4);
                    if (!mbs) {
                        mbs = data_020360f0;
                    }
                    if (workspace.info.alternate) {
                        n = (u8) *text;
                        if (workspace.info.precisionSet && n > workspace.info.precision) {
                            n = workspace.info.precision;
                        }
                    } else if (workspace.info.precisionSet) {
                        const char *end;
                        n   = workspace.info.precision;
                        end = func_02021398(mbs, 0, n);
                        if (end) {
                            n = end - mbs;
                        }
                    } else {
                        n = func_02024c28(mbs);
                    }
                    if ((length = func_02021218(workspace.buffer, mbs, n)) < 0) {
                        goto invalid;
                    }
                    text = workspace.buffer;
                }
                break;
            case 'n':
                ap += 4;
                text = *(wchar_t **) (ap - 4);
                switch (workspace.info.length) {
                    case 0:
                        *(int *) text = count;
                        break;
                    case 2:
                        *(s16 *) text = count;
                        break;
                    case 3:
                        *(long *) text = count;
                        break;
                    case 6:
                        *(s64 *) text = count;
                        break;
                    case 7:
                        *(int *) text = count;
                        break;
                    case 8:
                        *(int *) text = count;
                        break;
                    case 4:
                        *(s64 *) text = count;
                        break;
                }
                continue;
            case 'c':
                text = workspace.buffer;
                if (workspace.info.length == 5) {
                    ap += 4;
                    *text  = *(int *) (ap - 4);
                    length = 1;
                } else {
                    ap += 4;
                    ch     = *(int *) (ap - 4);
                    length = func_02021194(text, &ch, 1);
                }
                break;
            case '%':
                workspace.buffer[0] = '%';
                text                = workspace.buffer;
                length              = 1;
                break;
            case 0xffff:
                goto invalid;
            default:
            invalid: {
                int remainder = func_02028c88(percent);
                if (remainder && !write(context, percent, remainder)) {
                    return -1;
                }
                return count + remainder;
            }
        }
        {
            field = length;
            if (workspace.info.justify != 0) {
                padding = workspace.info.justify == 2 ? L'0' : L' ';
                if ((*text == L'+' || *text == L'-' || *text == L' ') && padding == L'0') {
                    if (!write(context, text, 1)) {
                        return -1;
                    }
                    text++;
                    length--;
                }
                while (field < workspace.info.width) {
                    if (!write(context, &padding, 1)) {
                        return -1;
                    }
                    field++;
                }
            }
            if (length && !write(context, text, length)) {
                return -1;
            }
            if (workspace.info.justify == 0) {
                while (field < workspace.info.width) {
                    space = ' ';
                    if (!write(context, &space, 1)) {
                        return -1;
                    }
                    field++;
                }
            }
            count += field;
        }
    } while (*format);
done:
    return count;
}
