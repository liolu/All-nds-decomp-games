/* compiler: 1.2/sp3 */
typedef struct B {
    int a;
    char *pos;
    char *end;
} B;
extern int strlen(char *);
extern int DWCi_Http_GrowBuffer(void *, B *, int);
extern int OS_SNPrintf(char *, int, const char *, char *);
extern const char data_ov123_020d7b18[];
int DWCi_Http_AddString(char *self, char *str) {
    int n;
    B *b;
    int room;
    int r;
    b    = (B *) (self + 0x19f4);
    n    = strlen(str);
    room = b->end - b->pos;
    if (n > room) {
        if (DWCi_Http_GrowBuffer(self, b, n - room + 1) == 0) {
            return 1;
        }
        room = b->end - b->pos;
    }
    r = OS_SNPrintf(b->pos, room, data_ov123_020d7b18, str);
    if (r != n) {
        return 1;
    }
    b->pos += r;
    return 0;
}
