for (let i = 1; i <= 30; i++) {
    if (i === 22) {
        break;
    }

    if (i % 4 === 0) {
        continue;
    }

    console.log(i);
}
