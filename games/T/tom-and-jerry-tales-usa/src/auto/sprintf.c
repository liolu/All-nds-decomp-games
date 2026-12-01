typedef char *va_list;
int vsnprintf(char *s, unsigned int n, const char *format, va_list arg);

int sprintf(char *s, const char *format, ...) {
    return vsnprintf(
        s, 0xffffffffUL, format,
        ((va_list) ((char *) ((unsigned int) (&format) & ~3U) + ((((unsigned int) (sizeof(format))) + 3U) & ~3U))));
}
