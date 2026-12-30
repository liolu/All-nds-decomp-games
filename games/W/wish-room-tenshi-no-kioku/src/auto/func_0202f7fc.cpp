/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0202f7fc -> func_0202c840 */
/* func_0202f7fc: this-adjusting thunk (this -= 4) of the override func_0202c840 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0202c840(void);

struct ThunkB0_main_0202f7fc {
    virtual void Base0Key();
};
struct ThunkB1_main_0202f7fc {
    virtual void Target();
};
struct Thunk_main_0202f7fc : ThunkB0_main_0202f7fc, ThunkB1_main_0202f7fc {
    virtual void Key();
    void Target();
};

void Thunk_main_0202f7fc::Key() {}
