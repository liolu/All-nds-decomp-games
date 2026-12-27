/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0200dd08 -> func_0200b7dc */
/* func_0200dd08: this-adjusting thunk (this -= 12) of the override func_0200b7dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200b7dc(void);

struct ThunkB0_main_0200ec50 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_0200ec50 {
    virtual void Target();
};
struct Thunk_main_0200ec50 : ThunkB0_main_0200ec50, ThunkB1_main_0200ec50 {
    virtual void Key();
    void Target();
};

void Thunk_main_0200ec50::Key() {}
