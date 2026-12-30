/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef struct S {
    u8 pad[0x1024];
    char buf[0x100];
    char *p;
    char *q;
    int unk;
    int kind;
    s16 port;
} S;
u32 strlen(char *);
void strncpy(char *, char *, int);
char *strstr(char *, void *);
s16 atol(char *);
extern char kDwcHttpScheme[];
extern char kDwcHttpsScheme[];
extern char kDwcColon[];
extern char kDwcSlash[];
s32 DWCi_Http_ParseUrl(S *s, char *url) {
    char *a = 0;
    char *t;
    if (strlen(url) >= 0x100U) {
        return 0;
    }
    strncpy(s->buf, url, 0x100);
    if (strlen(url) != strlen(s->buf)) {
        return 0;
    }
    if (strstr(s->buf, kDwcHttpScheme) != 0) {
        s->p    = s->buf + 7;
        s->kind = 0;
        s->port = 0x50;
    } else {
        t = strstr(s->buf, kDwcHttpsScheme);
        if (t == 0) {
            return 0;
        }
        s->p    = t + 8;
        s->kind = 1;
        s->port = 0x1BB;
    }
    t = strstr(s->p, kDwcColon);
    if (t != 0) {
        *t = 0;
        a  = t + 1;
    }
    t = strstr(s->p, kDwcSlash);
    if (t == 0) {
        s->q = 0;
    } else {
        *t   = 0;
        s->q = t + 1;
    }
    if (a != 0) {
        s->port = atol(a);
    }
    return 1;
}
