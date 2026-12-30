/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205fa98 -> func_0205dd54 */
/* func_0205fa98: this-adjusting thunk (this -= 4) of the override func_0205dd54 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205dd54(void);

struct ThunkB0_main_0205fa98 {
    virtual void Base0Key();
};
struct ThunkB1_main_0205fa98 {
    virtual void Target();
};
struct Thunk_main_0205fa98 : ThunkB0_main_0205fa98, ThunkB1_main_0205fa98 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205fa98::Key() {}
