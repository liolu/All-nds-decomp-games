/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov010_022028c0 -> func_ov010_021fd73c */
/* func_ov010_022028c0: this-adjusting thunk (this -= 12) of the override func_ov010_021fd73c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov010_021fd73c(void);

struct ThunkB0_ov010_022028c0 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov010_022028c0 {
    virtual void Target();
};
struct Thunk_ov010_022028c0 : ThunkB0_ov010_022028c0, ThunkB1_ov010_022028c0 {
    virtual void Key();
    void Target();
};

void Thunk_ov010_022028c0::Key() {}
