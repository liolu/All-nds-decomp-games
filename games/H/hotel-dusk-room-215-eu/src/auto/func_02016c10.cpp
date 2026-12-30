/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02016c10 -> func_02014cfc */
/* func_02016c10: this-adjusting thunk (this -= 4) of the override func_02014cfc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02014cfc(void);

struct ThunkB0_main_02016c10 {
    virtual void Base0Key();
};
struct ThunkB1_main_02016c10 {
    virtual void Target();
};
struct Thunk_main_02016c10 : ThunkB0_main_02016c10, ThunkB1_main_02016c10 {
    virtual void Key();
    void Target();
};

void Thunk_main_02016c10::Key() {}
