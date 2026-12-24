/* compiler: 2.0/sp2p2  */
/* func_0203a8a8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203a8a8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct {
    void (*func)(void *object, char *msg);
    void *object;
} Handler;
extern void func_0203d768(const char *msg);
extern void func_02048c58(char *dst, int size, const char *src, int count);
extern void func_02048c7c(char *dst, int size, const char *src, int count);
extern const char data_020e27a4[];
extern Handler data_021098c4;
extern char data_021098ec[0x100];
void func_02037784(const char *msg, const char *detail) {
    if (msg == ((void *) 0) || detail == ((void *) 0)) {
        func_0203d768(data_020e27a4);
        return;
    }
    func_02048c58(data_021098ec, 0x100, msg, 0xFF);
    func_02048c7c(data_021098ec, 0x100, detail, 0xFF);
    if (data_021098c4.func != ((void *) 0)) {
        data_021098c4.func(data_021098c4.object, data_021098ec);
    }
    func_0203d768(data_021098ec);
}
