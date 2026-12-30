/* compiler: 2.0/sp2p2 */
/* thunkobj: func_0202fbe8 -> func_0202fbcc */
/* func_0202fbe8: this-adjusting thunk (this -= 4) of the override func_0202fbcc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0202fbcc(void);

struct ThunkB0_main_0202fbe8 {
    virtual void Base0Key();
};
struct ThunkB1_main_0202fbe8 {
    virtual void Target();
};
struct Thunk_main_0202fbe8 : ThunkB0_main_0202fbe8, ThunkB1_main_0202fbe8 {
    virtual void Key();
    void Target();
};

void Thunk_main_0202fbe8::Key() {}
