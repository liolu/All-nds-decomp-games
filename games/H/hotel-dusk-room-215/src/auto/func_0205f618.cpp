/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205f618 -> func_0205d8d4 */
/* func_0205f618: this-adjusting thunk (this -= 4) of the override func_0205d8d4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205d8d4(void);

struct ThunkB0_main_0205f618 {
    virtual void Base0Key();
};
struct ThunkB1_main_0205f618 {
    virtual void Target();
};
struct Thunk_main_0205f618 : ThunkB0_main_0205f618, ThunkB1_main_0205f618 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205f618::Key() {}
