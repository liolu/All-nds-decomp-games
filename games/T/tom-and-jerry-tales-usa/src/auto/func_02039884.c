typedef struct {
    int a, b, c;
} V3;
void func_02039ce4(V3 *, V3 *, int);
void func_0204b8f0(char *, V3 *, char *);
void func_0204b924(int, char *, V3 *);
int func_0204b958(V3 *, V3 *);
void func_0204b994(V3 *, V3 *, V3 *);
void func_0204ba78(V3 *, V3 *);
void func_02039884(char *arg0, int arg1, V3 *arg2) {
    V3 sp18;
    V3 spC;
    V3 sp0;
    func_0204b924(arg1, arg0 + 0x2C, &sp18);
    func_0204b994(&sp18, arg2, &sp0);
    if (func_0204b958(&sp0, &sp0) > 0) {
        func_0204b8f0(arg0 + 0x94, &sp0, arg0 + 0x94);
        func_0204ba78(&sp18, &sp18);
        func_02039ce4(&sp18, &spC, func_0204b958(&sp18, arg2));
    } else {
        spC = *arg2;
    }
    func_0204b8f0(arg0 + 0x88, &spC, arg0 + 0x88);
}
