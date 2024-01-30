# {filename}
import asyncio
from typing import AsyncGenerator

async def fetchResults(input: Config) -> AsyncGenerator[str, None]:
    """Async generator for data processor."""
    for item in item:
        await asyncio.sleep(0.5)
        yield process(item)
