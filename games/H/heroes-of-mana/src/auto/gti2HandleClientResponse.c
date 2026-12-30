/* compiler: 1.2/sp3 */
typedef struct Obj {
    int w0;
    unsigned short h4;
    unsigned short h6;
    struct Obj2 *p8;
    int wc;
    unsigned char pad[0x5C];
    int w6c;
    unsigned char pad2[0x1C];
    int w8c;
} Obj;
struct Obj2 {
    unsigned char pad[0x20];
    int w20;
};
extern int current_time(void);
extern int gti2CheckResponse(int, void *);
extern int gti2ConnectAttemptCallback(void *, void *, int, unsigned short, int, int, int);
extern void gti2ConnectionClosed(void *);
extern int gti2SendClosed(void *);
extern int gti2ConnectionCommunicationError(void *);

int gti2HandleClientResponse(Obj *o, int a1, int a2) {
    if (o->wc != 3) {
        return gti2ConnectionCommunicationError(o) != 0;
    }
    if (a2 < 0x20) {
        return gti2ConnectionCommunicationError(o) != 0;
    }
    if (gti2CheckResponse(a1, (unsigned char *) o + 0x68) == 0) {
        return gti2ConnectionCommunicationError(o) != 0;
    }
    if (o->p8->w20 == 0) {
        if (gti2SendClosed(o) == 0) {
            return 0;
        }
        gti2ConnectionClosed(o);
        return 1;
    }
    o->wc = 4;
    return gti2ConnectAttemptCallback(o->p8, o, o->w0, o->h4, current_time() - o->w8c, a1 + 0x20, a2 - 0x20) != 0;
}
