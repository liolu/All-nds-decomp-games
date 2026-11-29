/* compiler: 1.2/sp3 */
typedef struct B {
    int a;
    char *pos;
    char *end;
} B;
extern int func_020274a4(char *);
extern int func_ov123_020925b4(void *, B *, int);
extern int func_0200db9c(char *, int, const char *, char *);
extern const char data_ov123_020d7b18[];
int func_ov123_02092730(char *self, char *str) {
    int n;
    B *b;
    int room;
    int r;
    b    = (B *) (self + 0x19f4);
    n    = func_020274a4(str);
    room = b->end - b->pos;
    if (n > room) {
        if (func_ov123_020925b4(self, b, n - room + 1) == 0) {
            return 1;
        }
        room = b->end - b->pos;
    }
    r = func_0200db9c(b->pos, room, data_ov123_020d7b18, str);
    if (r != n) {
        return 1;
    }
    b->pos += r;
    return 0;
}
