/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020058f4 -> func_02005834 */
/* func_020058f4: this-adjusting thunk (this -= 48) of the override func_02005834 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02005834(void);

struct ThunkB0_main_0200537c {
    virtual void Base0Key();
    char pad[44];
};
struct ThunkB1_main_0200537c {
    virtual void Target();
};
struct Thunk_main_0200537c : ThunkB0_main_0200537c, ThunkB1_main_0200537c {
    virtual void Key();
    void Target();
};

void Thunk_main_0200537c::Key() {}
