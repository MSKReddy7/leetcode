/**
 * @param {...(null|boolean|number|string|Array|Object)} args
 * @return {number}
 */
var argumentsLength = function(...args) {
    let c = 0;
    for(i in args)
        c++;
    return c;
};

/**
 * argumentsLength(1, 2, 3); // 3
 */